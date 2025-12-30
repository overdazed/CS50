# Implements a registration form using a select menu, validating sport server-side
from cs50 import SQL
from flask import Flask, render_template, request

app = Flask(__name__)

db = SQL("sqlite:///froshims.db")

SPORTS = [
    "Basketball",
    "Soccer",
    "Ultimate Frisbee",
]

# dictionary
# REGISTRANTS = {}

@app.route("/")
def index():
    return render_template("index.html", sports=SPORTS)

@app.route("/register", methods=["POST"])
def register():
    # check wether the user has registered or not, tell them wether they where successful or there is a failure
    # return render_template("success.html")

    # if there is not a name or a sport, it is a failure, do not register
    # if not request.form.get("name") or not request.form.get("sport"):
    # if not request.form.get("name") or request.form.get("sport") not in SPORTS:
    #     return render_template("failure.html")
    # else:
        # if there is
        # return render_template("success.html")

    name = request.form.get("name")
    if not name:
        return render_template("error.html", message="Missing name")

    # get the sport from the user
    sport = request.form.get("sport")
    if not sport:
        return render_template("error.html", message="Missing sport")
    if sport not in SPORTS:
        return render_template("error.html", message="Invalid sport")

    # start storring in memory the names and sports for which students have registered
    # abc[key] = value
    # REGISTRANTS[name] = sport

    db.execute("INSERT INTO registrants (name, sport) VALUES(?, ?)", name, sport)

    return render_template("success.html")

@app.route("/registrants")
def registrants():
    registrants = db.execute("SELECT name, sport FROM registrants")
    # return render_template("registrants.html", registrants=REGISTRANTS)
    return render_template("registrants.html", registrants=registrants)


# run sqlite3 froshims.db
# .schema -> see what tables are inside this database
