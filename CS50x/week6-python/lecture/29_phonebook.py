import csv

# ask user for name
name = input("Name: ")

# ask user for a number
number = input("Number: ")


# open file in append mode, so we can add to it line by line
with open("phonebook.csv", "a") as file:
    # put the name and number into that file

    # set to csv libraries writer function, pass to it the name of that file
    # writer = csv.writer(file)
    # open this file and be ready to write to it hereafter.
    # writer.writerow([name, number])
    # prints out a new line to the file

    # allows to write key-value pairs, instead of lists
    writer = csv.DictWriter(file, fieldnames=["name", "number"])
    writer.writerow({"name": name, "number": number})
