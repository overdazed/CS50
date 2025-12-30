from flask import Flask, render_template, request

# render_template = it will open an html file, it then sends it from server to browser

app = Flask(__name__)

@app.route("/", methods=["GET", "POST"])
def index():
    # if the request comming in, happens to be "POST"
    if request.method == "POST":
        # Do this
        # code from "greet"
        # name = request.form.get("name", "world") # form is for post, in Network Tab under Payload, you can see what has been posted
        # return render_template("greet.html", name=name)
        # default value of "world" is managed by jinja -> go back to greet.html
        return render_template("greet.html", name=request.form.get("name"))
    else:


    # return "hello, world"
    # return '<!DOCTYPE html><html lang="en"><head><title>hello, title</title></head><body>hello, body</body></html>'

    # html = render_template("index.html")
    # return the contents of a file
    # return html

    # name = request.args["name"]

    # if there is a "name" key inside request.args
    # if "name" in request.args:
    #     # only then create a variable called name who's value is request.args
    #     name = request.args["name"]
    # # if there is no name key
    # else:
    #     name = "world"

    # BETTER
    # get the value of a key, if can't find, then default
    # name = request.args.get("name", "world")


    # passing in positional parameter pos 1 "index.html", second with specific name "placeholder" -> because I want flask to replace "placeholder" in the template with the actual value of the name variable
    # return render_template("index.html", placeholder=name)
    # render_template understands {{ something }} and {% something %}
    # return render_template("index.html", name=name)
        return render_template("index.html")

    # when no ?name=Name -> Bad Request
# make greet support "post", get and post
# @app.route("/greet", methods=["GET", "POST"])
# @app.route("/greet", methods=["POST"])
# def greet():
#     # to get the value from the name parameter from the string, if no grab default value
#     # name = request.args.get("name", "world") args is for get
#     name = request.form.get("name", "world") # form is for post, in Network Tab under Payload, you can see what has been posted
#     return render_template("greet.html", name=name)


# Could we use a single route and implement the same Application?
