"""
TODO:

- register
- quote
- buy
- index
- sell
- history
- Personal Touch

app.py

- Defines a Flask web application
- Defines db to connect to SQLite database
    - Use db.execute to execute a SQL statement
- Defines all web application's routes with @app.route
    - Each route has request methods, e.g. GET, POST
    - login and logout are already implemented


finance.db

- SQLite database for storing application data
- Includes a users table to store each user's id, username, hash, cash
- New tables can be added with CREATE TABLE


templates/

- Contains HTML templates
- layout.html defines the structure for each page
- Other pages can use {% extends "layout.html" %} to
  add a title and main content to existing layout




Personal Touch
- Allow users to change password
- Allow users to add cash.


"""

import os

from cs50 import SQL
from flask import Flask, flash, redirect, render_template, request, session
from flask_session import Session
from werkzeug.security import check_password_hash, generate_password_hash

from helpers import apology, login_required, lookup, usd

# Configure application
app = Flask(__name__)

#  it configures Jinja with a custom “filter,” usd, a function (defined in helpers.py) that will make it easier to format values as US dollars (USD).
# Custom filter
app.jinja_env.filters["usd"] = usd

# Configure session to use filesystem (instead of signed cookies)
app.config["SESSION_PERMANENT"] = False
app.config["SESSION_TYPE"] = "filesystem"
Session(app)

# Configure CS50 Library to use SQLite database
db = SQL("sqlite:///finance.db")


@app.after_request
def after_request(response):
    """Ensure responses aren't cached"""
    response.headers["Cache-Control"] = "no-cache, no-store, must-revalidate"
    response.headers["Expires"] = 0
    response.headers["Pragma"] = "no-cache"
    return response

# Notice how most routes are “decorated” with @login_required (a function defined in helpers.py too).
# That decorator ensures that, if a user tries to visit any of those routes,
# he or she will first be redirected to login so as to log in.

# Notice too how most routes support GET and POST.
# Even so, most of them (for now!) simply return an “apology,” since they’re not yet implemented.

@app.route("/")
@login_required
def index():
    """ 5. Show portfolio of stocks

    Complete the implementation of index in such a way that it displays an HTML table summarizing,
    for the user currently logged in, which stocks the user owns, the numbers of shares owned,
    the current price of each stock, and the total value of each holding (i.e., shares times price).
    Also display the user’s current cash balance along with a grand total (i.e., stocks’ total value plus cash).

    - Odds are you’ll want to execute multiple SELECTs.
      Depending on how you implement your table(s), you might find GROUP BY, HAVING, SUM, and/or WHERE of interest.

    - Odds are you’ll want to call lookup for each stock.

    """
    # get value of user stocks and shares
    stocks = db.execute(
        "SELECT symbol, SUM(shares) as total_shares FROM transactions WHERE user_id = :user_id GROUP BY symbol HAVING total_shares > 0",
        user_id = session["user_id"]
    )

    # cash of user
    cash = db.execute(
        "SELECT cash FROM users WHERE id = :user_id", user_id=session["user_id"]
    )[0]["cash"]

    # total value
    total_value = cash
    grand_total = cash

    # total values
    for stock in stocks:
        quote = lookup(stock["symbol"])
        stock["name"] = quote["name"]
        stock["price"] = quote["price"]
        stock["value"] = quote["price"] * stock["total_shares"]
        total_value += stock["value"]
        grand_total += stock["value"]

    return render_template("index.html", stocks = stocks, cash = usd(cash), total_value = usd(total_value), grand_total = grand_total)

@app.route("/buy", methods=["GET", "POST"])
@login_required
def buy():
    """ 4. Buy shares of stock

    Complete the implementation of buy in such a way that it enables a user to buy stocks.

    - Require that a user input a stock’s symbol, implemented as a text field whose name is symbol.
      Render an apology if the input is blank or the symbol does not exist (as per the return value of lookup).

    - Require that a user input a number of shares, implemented as a text field whose name is shares.
      Render an apology if the input is not a positive integer.

    - Submit the user’s input via POST to /buy.

    - Upon completion, redirect the user to the home page.

    - Odds are you’ll want to call lookup to look up a stock’s current price.

    - Odds are you’ll want to SELECT how much cash the user currently has in users.

    - Add one or more new tables to finance.db via which to keep track of the purchase.
      Store enough information so that you know who bought what at what price and when.
        - Use appropriate SQLite types.
        - Define UNIQUE indexes on any fields that should be unique.
        - Define (non-UNIQUE) indexes on any fields via which you will search (as via SELECT with WHERE).

    - Render an apology, without completing a purchase, if the user cannot afford the number of shares at the current price.

    - You don’t need to worry about race conditions (or use transactions).

    Once you’ve implemented buy correctly, you should be able to see users’ purchases in your new table(s) via phpLiteAdmin or sqlite3.





    buy
    - When requested via GET, display form to buy a stock
    - When form is submitted via POST,
      purchase the stock so long as the user can afford it


    Buy Form
    - Ask for symbol and number of shares they like to buy
    - Check for valid input (no negative number of shares, valid stock symbol)


    Adding New SQL Tables
    - Decide on table name(s) and fields
    - Use CREATE TABLE to add new table to database (what stocks each user actually owns)
    - Use appropriate SQL types


    Add Stock to Portfolio
    - Ensure user has enough cash to afford the stock
      - If user can't afford stock, return an apology
    - Run SQL statement on database to purchase stock
    - Update cash to reflect purchased stock
    """
    # this will happen in the page, so no error codes


    # check if method is POST
    if request.method == "POST":
        # transform the symbol that is provided by user to all caps, if user enters in lowercase it will not work
        symbol = request.form.get("symbol").upper()
        shares = request.form.get("shares")
        # make sure that there is something called symbol and shares
        if not symbol:
            return apology("Symbol is required")
        # make sure the shares is valid -> 1. is empty? 2. not number? 3. negative?
        elif not shares or not shares.isdigit() or int(shares) <= 0:
            return apology("Must be a positive number of shares")
        # look up for the value
        quote = lookup(symbol)
        # lookup does not exist
        # if not executed, symbol is valid
        if quote is None:
            return apology("Symbol not found")

        price = quote['price']
        total_cost = int(shares) * price
        # take the first row, query for "cash"
        cash = db.execute("SELECT cash FROM users WHERE id = :user_id", user_id = session["user_id"])[0]["cash"]


        # make sure the user has enough cash to buy
        # if this is not executed, user has enough cash
        if cash < total_cost:
            # PERSONALISE
            return apology("Not enough cash")

        # go on with transaction
        db.execute(
            "UPDATE users SET cash = cash - :total_cost WHERE id = :user_id",
            total_cost = total_cost,
            user_id = session["user_id"]
        )

        # update history
        # create new database, new table in database
        # sqlite3 finance.db
        # .schema
        # CREATE TABLE transactions (
        # id INTEGER PRIMARY KEY AUTOINCREMENT,
        # user_id INTEGER NOT NULL,
        # symbol TEXT NOT NULL,
        # shares INTEGER NOT NULL,
        # price NUMERIC NOT NULL,
        # timestamp DATETIME DEFAULT CURRENT_TIMESTAMP,
        # FOREIGN KEY (user_id) REFERENCES users(id)
        # );
        # .quit
        db.execute(
            "INSERT INTO transactions (user_id, symbol, shares, price, type) VALUES (:user_id, :symbol, :shares, :price, 'BUY')",
            user_id = session["user_id"],
            symbol = symbol,
            shares = shares,
            price = price
        )

        # transaction success message
        flash(f"Bought {shares} shares of {symbol} of price of {usd(total_cost)}!")

        return redirect("/")

    # if not "POST"
    else:
        return render_template("buy.html")



@app.route("/history")
@login_required
def history():
    """ 7. Show history of transactions

    Complete the implementation of history in such a way that it displays an HTML table
    summarizing all of a user’s transactions ever, listing row by row each and every buy and every sell.

    - For each row, make clear whether a stock was bought or sold and include the stock’s symbol,
      the (purchase or sale) price, the number of shares bought or sold,
      and the date and time at which the transaction occurred.

    - You might need to alter the table you created for buy or supplement it with an additional table.
      Try to minimize redundancies.




    - Display a table with a history of all transaction's, listing
      one row for every buy and every sell
    - Implementation depends on how your database is structured
    """
    transactions = db.execute(
        "SELECT * FROM transactions WHERE user_id = :user_id ORDER BY timestamp DESC",
        user_id = session["user_id"]
    )

    return render_template("history.html", transactions = transactions)

@app.route("/login", methods=["GET", "POST"])
def login():
    """Log user in"""

    # Forget any user_id
    session.clear()

    # User reached route via POST (as by submitting a form via POST)
    if request.method == "POST":
        # Ensure username was submitted
        if not request.form.get("username"):
            return apology("must provide username", 403)

        # Ensure password was submitted
        elif not request.form.get("password"):
            return apology("must provide password", 403)

        # Query database for username
        # Notice how it uses db.execute (from CS50’s library) to query finance.db
        rows = db.execute(
            "SELECT * FROM users WHERE username = ?", request.form.get("username")
        )

        # Ensure username exists and password is correct
        # And notice how it uses check_password_hash to compare hashes of users’ passwords
        if len(rows) != 1 or not check_password_hash(
            rows[0]["hash"], request.form.get("password")
        ):
            return apology("invalid username and/or password", 403)

        # Remember which user has logged in
        # Also notice how login “remembers” that a user is logged in by storing his or her user_id, an INTEGER, in session
        # That way, any of this file’s routes can check which user, if any, is logged in.
        session["user_id"] = rows[0]["id"]

        # Redirect user to home page
        # Finally, notice how once the user has successfully logged in, login will redirect to "/", taking the user to their home page.
        return redirect("/")

    # User reached route via GET (as by clicking a link or via redirect)
    else:
        return render_template("login.html")


@app.route("/logout")
def logout():
    """Log user out"""

    # Forget any user_id
    # Meanwhile, notice how logout simply clears session, effectively logging a user out.
    session.clear()

    # Redirect user to login form
    return redirect("/")


@app.route("/quote", methods=["GET", "POST"])
@login_required
def quote():
    """ 3. Get stock quote.

    Complete the implementation of quote in such a way that it allows a user to look up a stock’s current price.

    - Require that a user input a stock’s symbol, implemented as a text field whose name is symbol.

    - Submit the user’s input via POST to /quote.

    - Odds are you’ll want to create two new templates (e.g., quote.html and quoted.html).
      When a user visits /quote via GET, render one of those templates,
      inside of which should be an HTML form that submits to /quote via POST.
      In response to a POST, quote can render that second template,
      embedding within it one or more values from lookup.



    - When requested via GET, display form to request a stock quote
    - When form is submitted via POST, lookup the stock symbol
      by calling the lookup function, and display the results


    lookup
    - lookup takes a stock symbol and returns a stock quote
    - If lookup is successful, function returns a dictionary
      with name, price, symbol
    - If lookup is unsuccessful, function returns None

    When lookup will not be successful:
    eg. when user types a stock symbol that doesn't exist
    - return apology to user


    Passing Values Into Templates

    Python
    return render_template("hello.html", name="Brian")

    Jinja Template
    <p>hello, {{ name }}</p>

    eg. display the current price of stock user just looked up

    """

    # 1. create a template in /templates > quote.html

    # check if method is POST
    if request.method == "POST":
        # take the value that was given by the user, which is symbol
        symbol = request.form.get("symbol").upper()
        # find out quote, with lookup from helpers.py
        # we are sending a variable, that's why no bracket is needed
        quote = lookup(symbol)
        # when symbol not exists, no return value from lookup
        if not quote:
            return apology("Invalid symbol", 400)
        # if quote exists
        else:
            return render_template("quote.html", quote=quote)

    # if not POST
    else:
        return render_template("quote.html")

@app.route("/register", methods=["GET", "POST"])
def register():
    """2. TODO Register user

    1. When requested via GET, display registration form
        - Create a new template for registation (a)
        - Borrow from login.html -> register.html in /templates
          - User should be prompted for username, password, and a confirmation.

    2. When form is submitted via POST, check for possible (b)
       errors and insert the new user into users table
    3. Log user in (c)

    Complete the implementation of register in such a way that it allows a user to register for an account via a form.

    - Require that a user input a username, implemented as a text field whose name is username.
      Render an apology if the user’s input is blank or the username already exists.
            - Note that cs50.SQL.execute will raise a ValueError exception if you try to INSERT a duplicate username because we have created a UNIQUE INDEX on users.username.
              Be sure, then, to use try and except to determine if the username already exists.

    - Require that a user input a password, implemented as a text field whose name is password,
      and then that same password again, implemented as a text field whose name is confirmation.
      Render an apology if either input is blank or the passwords do not match.

    - Submit the user’s input via POST to /register.

    - INSERT the new user into users, storing a hash of the user’s password, not the password itself. Hash the user’s password with generate_password_hash
      Odds are you’ll want to create a new template (e.g., register.html) that’s quite similar to login.html.

    Once you’ve implemented register correctly, you should be able to register for an account and log in (since login and logout already work)!
    And you should be able to see your rows via phpLiteAdmin or sqlite3.
    """

    """
    HTML
    <input name="password" ... />

    Python
    request.form.get("password")

    do that for the password, confirmation, users username


    Checking for Errors
    - If any field is left blank, return an apology
    - If password and confirmation don't match, return apology
    - If the username is already taken, return an apology



    If success:

    Security
    - Database should never store plain text password
    - Use generate_password_hash to generate a hash of the password

    Then store the hash of the password inside of the database, instead of the plain text password itself.

    Add User to Database
    - Use db.execute to execute a SQL statement
    - Use ? in statement as placeholder for values


    Once the user is added to the users table.. then:

    Log User In
    - session["user_id"] keeps track of which user is logged in


    Once the user been able to register for an account, allow the user to look up stock quotes
    -> quote route
    """

    # 1. clear previous session
    session.clear()

    # 2. check if method is POST or GET
      # If POST > the user is going to register a new user (b)
    if request.method == "POST":
        # verify that all information, that the user provides is accurate and valid
        # credentials
        # were all the values entered? username, password, confimation
        if not request.form.get("username"):
            return apology("Username is required", 400)
        elif not request.form.get("password"):
            return apology("Password is required", 400)
        elif not request.form.get("confirmation"):
            return apology("Please confirm your password!", 400)
        # check wether or not the password and the confirmation password is correct
        elif request.form.get("password") != request.form.get("confirmation"):
            return apology("Password does not match", 400)

        password = request.form.get("password")
        # Password strength check
        # At least 8 chars, uppercase, lowercase, digit, special char
        has_upper = any(c.isupper() for c in password)
        has_lower = any(c.islower() for c in password)
        has_digit = any(c.isdigit() for c in password)
        has_special = any(not c.isalnum() for c in password)

        if len(password) < 8 or not (has_upper and has_lower and has_digit and has_special):
            return apology("Password must be 8+ chars, include uppercase, lowercase, number, special characters", 400)


        # when confirmation is correct
        # make sure to not create duplicate users
        # run search through our database, find if there are existing users with the same username
        # search database for username
        # sqlite3 finance.db > .schema
        rows = db.execute("SELECT * FROM users WHERE username = ?", request.form.get("username"))

        # check wether or not it already exists
        # there is a user with that existing name
        # checking for duplicates
        if len(rows) != 0:
            # return error
            return apology("Username already exists", 400)

        # register new user
        db.execute("INSERT INTO users (username, hash) VALUES (?, ?)", request.form.get("username"), generate_password_hash(request.form.get("password")))

        # -> if the user does register, automatically log them in (c)
        # search for the registered user
        rows = db.execute("SELECT * FROM users WHERE username = ?", request.form.get("username"))

        # create a new session for user -> being logged in
        session["user_id"] = rows[0]["id"]

        # redirect to home
        return redirect("/")

    # else if not POST (a)
    else:
        return render_template("register.html")

    # return apology("TODO")


@app.route("/sell", methods=["GET", "POST"])
@login_required
def sell():
    """ 6. Sell shares of stock

    Complete the implementation of sell in such a way that it enables a user to sell shares of a stock (that he or she owns).

    - Require that a user input a stock’s symbol, implemented as a select menu whose name is symbol.
      Render an apology if the user fails to select a stock or if (somehow, once submitted)
      the user does not own any shares of that stock.

    - Require that a user input a number of shares, implemented as a text field whose name is shares.
      Render an apology if the input is not a positive integer or if the user does not own that many shares of the stock.

    - Submit the user’s input via POST to /sell.

    - Upon completion, redirect the user to the home page.

    - You don’t need to worry about race conditions (or use transactions).




    - When requested via GET, display form to sell a stock
    - When form is submitted via POST, check for errors and
      sell the specified number of shares of stock and update
      the user's cash
    """
    # get stocks of user
    stocks = db.execute(
        "SELECT symbol, SUM(shares) as total_shares FROM transactions WHERE user_id = :user_id GROUP BY symbol HAVING total_shares > 0",
        user_id = session["user_id"]
    )

    # if it is POST
    if request.method == "POST":
        symbol = request.form.get("symbol").upper()
        shares = request.form.get("shares")

        if not symbol:
            return apology("Symbol is required")
        elif not shares or not shares.isdigit() or int(shares) <= 0:
            return apology("Must be a positive number of shares")
        else:
            shares = int(shares)

        # run througj all stocks
        for stock in stocks:
            # sym,bol that user wants to sell
            if stock["symbol"] == symbol:
                # not sell more than user has
                if stock["total_shares"] < shares:
                    return apology("Not enough shares")
                else:
                    # have enough, go ahead
                    quote = lookup(symbol)
                    if quote is None:
                        return apology("Symbol not found")
                    price = quote["price"]
                    total_sale = shares * price

                    # update user
                    db.execute(
                        "UPDATE users SET cash = cash + :total_sale WHERE id = :user_id",
                        total_sale = total_sale,
                        user_id = session["user_id"]
                    )

                    # update history
                    db.execute(
                        "INSERT INTO transactions (user_id, symbol, shares, price, type) VALUES (:user_id, :symbol, :shares, :price, 'SELL')",
                        user_id = session["user_id"],
                        symbol = symbol,
                        # - shares because I want to reduce the number of shares the user has
                        shares = -shares,
                        price = price
                    )

                    # message to user that transaction is completed successfully
                    flash(f"Sold {shares} shares of {symbol} of price of {usd(total_sale)}!")

                    return redirect("/")

        return apology("Symbol was not found")
    else:
        return render_template("sell.html", stocks = stocks)
