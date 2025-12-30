import os

from cs50 import SQL
from flask import Flask, flash, jsonify, redirect, render_template, request, session

# Configure application
app = Flask(__name__)

# Ensure templates are auto-reloaded
app.config["TEMPLATES_AUTO_RELOAD"] = True

# Configure CS50 Library to use SQLite database
db = SQL("sqlite:///birthdays.db")


@app.after_request
def after_request(response):
    """Ensure responses aren't cached"""
    response.headers["Cache-Control"] = "no-cache, no-store, must-revalidate"
    response.headers["Expires"] = 0
    response.headers["Pragma"] = "no-cache"
    return response

# GET is default
# Submit action, grabbing something -> POST
# User submits a birthday -> POST
@app.route("/", methods=["GET", "POST"])
def index():
    # means we are submitting a form
    if request.method == "POST":

        # TODO: Add the user's entry into the database
        # grab a value
        # request.form.get("friend")
        # <input name="friend" type="text">
        name = request.form.get("friend")
        # check if input exists
        if not name:
            return redirect("/")
        month = request.form.get("month")
        if not month:
            return redirect("/")
        day = request.form.get("day")
        if not day:
            return redirect("/")

        # insert to database
        # INSERT INTO table (column1, column2)
        # VALUES (value1, value2);
        db.execute("INSERT INTO birthdays (name, month, day) VALUES (?, ?, ?)", name, month, day)

        # check bdays
        # sqlite3 birthdays.db
        # SELECT * FROM birthdays

        return redirect("/")

    else:

        # TODO: Display the entries in the database on index.html
        # we get back a list of dictionaries
        birthdays = db.execute("SELECT * FROM birthdays")
        print(birthdays)

        return render_template("index.html", birthdays=birthdays)


# insert some data into the .db file
# INSERT INTO table (column1, column2)
# VALUES (value1, value2);

# db.execute()
# db.execute("SELECT * FROM birthdays
#             WHERE month = ?
#             AND day = ?", month, day)


# jinja
# render_template("index.html", message="Hello")
# <p>The message is: {{ message }}</p>

# {% ... %} Jinja expression (eg. for)
# {{ ... }} Jinja variables (eg. bday)
