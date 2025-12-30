from cs50 import SQL

# create a variable called 'db'
# set it equal to the return value of that SQL function
# takes care of opening that .db file in python code instead of manually running sqlite3
db = SQL("sqlite:///favorites.db")

# ask human for their favorite language
favorite = input("Favorite: ")

# a function/method that's inside of that db variable, execute a line of SQL within python
# select how many people lllike a particular language based on csv
# '?' is a placeholder for a value like the string that the human typed in
# you get back 0 or more rows
rows = db.execute("SELECT COUNT(*) AS n FROM favorites WHERE language = ?", favorite)

# when you care only about one answer, like first row
row = rows[0]

# print out the opopularity of the language
print(row["n"])

# there are more placeholders (?) than values ()
# -> added favorite variable of inoput
