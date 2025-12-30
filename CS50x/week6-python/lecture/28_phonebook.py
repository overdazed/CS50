import csv

# open file in append mode, so we can add to it line by line
file = open("phonebook.csv", "a")

# ask user for name
name = input("Name: ")

# ask user for a number
number = input("Number: ")

# put the name and number into that file

# set to csv libraries writer function, pass to it the name of that file
writer = csv.writer(file)
# open this file and be ready to write to it hereafter.
writer.writerow([name, number])
# prints out a new line to the file

# close whole thing
file.close()

# better in 29_phonebook.py
