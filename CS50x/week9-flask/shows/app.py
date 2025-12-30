from cs50 import SQL
from flask import Flask, render_template, request, jsonify

app = Flask(__name__)

db = SQL("sqlite:///shows.db")

@app.route("/")
def index():
    # search form
    return render_template("index.html")


@app.route("/search")
def search():
    # query = "%" + request.args.get("q") + "%"

    query = request.args.get("q")
    if query:


    # search for title
    # shows = db.execute("SELECT * FROM shows WHERE title = ?", request.args.get("q"))
    # don't use = , use LIKE
    # shows = db.execute("SELECT * FROM shows WHERE title LIKE ?", query)
        shows = db.execute("SELECT * FROM shows WHERE title LIKE ? LIMIT 50", "%" + query + "%")

    else:
        shows = []
    # return render_template("search.html", shows=shows)
    return jsonify(shows)

# API = Application Programming Interface
# JSON = JavaScript Object Notation
