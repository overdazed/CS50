import csv

with open("favorites.csv", "r") as file:
    reader = csv.DictReader(file) # gives back a dictionary
    # scratch = 0
    # c = 0
    # python = 0
    scratch, c, python = 0, 0, 0
    # for each row in that dictionary reader
    for row in reader:
        # grab the current rows favorite language
        favorite = row["Language"]
        # use conditionals to check what that favorite is
        if favorite == "Scratch":
            scratch += 1
        elif favorite == "C":
            c += 1
        elif favorite == "Python":
            python += 1

print(f"Scratch: {scratch}")
print(f"C: {c}")
print(f"Python: {python}")
