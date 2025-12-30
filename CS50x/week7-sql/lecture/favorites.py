import csv

with open("favorites.csv", "r") as file:
    # reader = csv.reader(file)
    reader = csv.DictReader(file) # gives back a dictionary
    # next(reader) # get rid of first row # dictionary reader assumes that the first line has the header names
    for row in reader:
        # print(row[1]) # get out all languages in that column
        # favorite = row[1]
        # favorite = row["language"] # index into a dictionary
        # print(favorite)
        print(row["language"])
