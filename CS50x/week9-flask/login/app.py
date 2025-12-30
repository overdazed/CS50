
from flask import Flask, render_template, redirect, request, session # importing flasks support for sessions
from flask_session import Session # import sessions specific library

app = Flask(__name__)

# specifying configuration options
app.config["SESSION_PERMANENT"] = False # ensures that the cookies are not permanent
app.config["SESSION_TYPE"] = "filesystem" # this enables the ability to store sessions, this turns cookies on

Session(app) # turning on sessions


# implement a route
@app.route("/")
def index():
    # name = session.get("name")
    # return render_template("index.html")
    return render_template("index.html", name=session.get("name"))


@app.route("/login", methods=["GET", "POST"])
def login():
    if request.method == "POST": # implecation being "the human clicked Login button after typing name"
        # key = value
        session["name"] = request.form.get("name") # session is giving me a global variable that is in essense a global dictionary, where key value pairs can be stored
        # if the user has submitted the form via POST and I remembered in my session that I am logged in.
        # redirect the user back to "/"
        return redirect("/")
    return render_template("login.html")


@app.route("/logout")
def logout():
    session.clear()
    return redirect("/")
