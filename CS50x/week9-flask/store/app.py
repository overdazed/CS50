# SELECT * FROM books;
# you can see all the titles

from cs50 import SQL
from flask import Flask, render_template, redirect, request, session
from flask_session import Session

app = Flask(__name__)

db = SQL("sqlite:///store.db")

app.config["SESSION_PERMANENT"] = False
app.config["SESSION_TYPE"] = "filesystem"
Session(app)

@app.route("/")
def index():
    books = db.execute("SELECT * FROM books")
    return render_template("books.html", books=books)

@app.route("/cart", methods=["GET", "POST"])
def cart():

    # make sure cart exists
    if "cart" not in session:
        # create a shopping cart for this user
        session["cart"] = []

    # user clicked a button so submit a form
    if request.method == "POST":
        # get id from that form
        book_id = request.form.get("id")
        # error checking, if book_id exist
        if book_id:
            # add that book_id to shopping cart in session by appending to that cart
            # assuming that there already is a shopping cart in my session
            session["cart"].append(book_id)
        return redirect("/cart")

    # where id is in this list of id's
    books = db.execute("SELECT * FROM books WHERE id IN (?)", session["cart"])
    return render_template("cart.html", books=books)
