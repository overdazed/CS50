# create list called people
# I want keys and values
# a name and a number
# people = [
#     # {} represent a dictioinary of key-value pairs
#     # list of three dictionaries
#     # each of these dictionaries has two keys and two values respectively
#     {"name": "Yuliia", "number": "+1-617-495-1000"},
#     {"name": "David", "number": "+1-617-495-1000"},
#     {"name": "John", "number": "+1-345-345-3453"}
# ]

# redefine people
# make one big dictionary
people = {
    "Yuliia": "+1-617-495-1000",
    "David": "+1-617-495-1000",
    "John": "+1-345-345-3453"
}

# prompt user for name whos number they want
name = input("Name: ")

if name in people:
    # print out a format string, whatever is in people dictionary at that name's location
    print(f"Number: {people[name]}")
else:
    print("Not found.")

