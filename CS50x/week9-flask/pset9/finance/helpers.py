"""
helpers.py

- Defines helper functions the application can use
    - apology displays an error message to the user
    - login_required requires login for a given route
    - lookup uses an API to get a current stock quote
    - usd formats number as US dollars

"""

import requests

from flask import redirect, render_template, session
from functools import wraps

# there’s the implementation of apology
def apology(message, code=400):
    """Render message as an apology to user."""

    def escape(s):
        """
        Escape special characters.

        https://github.com/jacebrowning/memegen#special-characters
        """
        for old, new in [
            ("-", "--"),
            (" ", "-"),
            ("_", "__"),
            ("?", "~q"),
            ("%", "~p"),
            ("#", "~h"),
            ("/", "~s"),
            ('"', "''"),
        ]:
            s = s.replace(old, new)
        return s
    # Notice how it ultimately renders a template, apology.html.
    # It also happens to define within itself another function, escape, that it simply uses to replace special characters in apologies.
    # By defining escape inside of apology, we’ve scoped the former to the latter alone; no other functions will be able (or need) to call it.
    return render_template("apology.html", top=code, bottom=escape(message)), code

# if you’ve ever wondered how a function can return another function, here’s an example!
def login_required(f):
    """
    Decorate routes to require login.

    https://flask.palletsprojects.com/en/latest/patterns/viewdecorators/
    """

    @wraps(f)
    def decorated_function(*args, **kwargs):
        if session.get("user_id") is None:
            return redirect("/login")
        return f(*args, **kwargs)

    return decorated_function


def lookup(symbol):
    """Look up quote for symbol."""
    # a function that, given a symbol (e.g., NFLX),
    # returns a stock quote for a company in the form of a dict with three keys:
    url = f"https://finance.cs50.io/quote?symbol={symbol.upper()}"
    try:
        response = requests.get(url)
        response.raise_for_status()  # Raise an error for HTTP error responses
        quote_data = response.json()
        # name, whose value is a str;
        # price, whose value is a float;
        # and symbol, whose value is a str, a canonicalized (uppercase) version of a stock’s symbol
        return {
            "name": quote_data["companyName"],
            "price": quote_data["latestPrice"],
            "symbol": symbol.upper()
        }
    except requests.RequestException as e:
        print(f"Request error: {e}")
    except (KeyError, ValueError) as e:
        print(f"Data parsing error: {e}")
    return None

# a short function that simply formats a float as USD (e.g., 1234.56 is formatted as $1,234.56).
def usd(value):
    """Format value as USD."""
    return f"${value:,.2f}"
