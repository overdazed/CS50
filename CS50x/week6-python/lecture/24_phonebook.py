# create list called people
# I want keys and values
# a name and a number
people = [
    # {} represent a dictioinary of key-value pairs
    # list of three dictionaries
    # each of these dictionaries has two keys and two values respectively
    {"name": "Yuliia", "number": "+1-617-495-1000"},
    {"name": "David", "number": "+1-617-495-1000"},
    {"name": "John", "number": "+1-345-345-3453"}
]

# search this list of dictionaries

name = input("Name: ")

# for each person in that list of people
# iterate through every person in list of people
for person in people:
    # let's check, if the current persons name equals the name the user typed in
    if person["name"] == name:
        # get their number, by looking at that persons number field
        number = person["number"]
        # go ahead, print out the number
        print(f"Found {number}")
        break
else:
    print("Not found.")

# could be done better, see 25_phonebook.py
