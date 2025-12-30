"""Variables"""
x = 54

phrase = "This is CS50"
phrase = 'This is CS50'


"""Conditionals"""

if y < 43 or z == 15:
    # code goes here

if y < 43 and z == 15:
    # code block 1
else:
    # code block 2

if coursenum == 50:
    # code block 1
elif not coursenum == 51
    # code block 2

letters_only = True if input().isalpha() else False


"""Loops"""

counter = 0
while counter < 100:
    print(counter)
    counter += 1

for x in range(100):
    print(x)

for x in range(0, 100, 2):
    print(x)


"""Arrays (lists)
not fixed in size; they can grow or shrink as needed, and you can always
tack extra elements onto your array and splice things in and out easily."""

nums = [] # empty list
nums = list() # the same

nums = [1, 2, 3, 4]
nums.append(5) # attach anything to the list
nums.insert(4, 5) # insert at index 4 the number 5
nums[len(nums):] = [5] # creating another list and splicing it on to the one that exists before

nums = [x for x in range(500)]


"""Tuples

Tuples are ordered, immutable sets of data;
they are great for associating collections of data,
sort of like a struct in C, butwhere those
values are unlikely to change."""

presidents = [
    ("George Washington", 1789),
    ("John Adams", 1797),
    ("Thomas Jefferson", 1801),
    ("James Madison", 1809)
]

The list is iterable as well:
for prez, year in presidents:
    print("In {1}, {0} took office".format(prez, year))


"""Dictionaries

Python also has built in support for dictionaries, allowing you
to specify list indices with words or phrases (keys), instead of
integers, which you were restricted to in C."""

pizzas = {
    "cheese": 9, # "keys" : value
    "pepperoni": 10,
    "vegetable": 11,
    "buffalo chicken": 12
}

# change
pizzas["cheese"] = 8


if pizza["vegetables"] < 12:
    # do something

# add
pizzas["bacon"] = 14


"""Python also has built in support for dictionaries, allowing you
to specify list indices with words or phrases (keys), instead of
integers, which you were restricted to in C."""

"""But this creates a somewhat new problem... how do we iterate
through a dictionary? We don't have indexes raging from
[0, n-1] anymore."""


"""Loops (redux)

order will get messed up"""

# will print all the keys in the dictionary
for pie in pizzas:
    # use pie in here as a stand-in for "i"
    print(pie)

# prints 12, 10, 9, 11
for pie, price in pizzas.items():
    print(price)


for pie, price in pizzas.items():
    print("A whole {} pizza costs ${}".format(pie, price))

# A whole buffalo chicken pizza costs $12
# A whole cheese pizza costs $9
# A whole vegetable pizza costs $11
# A whole pepperoni pizza costs $10


"""Printing and variable interpolation

format gives one way to interpolate variables into our printed
statements in a very printf-like way, but there are others."""

print("A whole {} pizza costs ${}".format(pie, price))

print("A whole " + pie + " pizza costs $" + str(price))

# you may see this, but avoid; deprecated
print("A whole %s pizza costs $%2d" % (pie, price))


"""Functions

Python has support for functions as well. Like variables, we
don't need to specify the return type of the function (because
it doesn't matter), nor the data types of any parameters (ditto).

All functions are introduced with the def keyword.
    - Also, no need for main; the interpreter reads from top to bottom!
    - If you wish to define main nonetheless (and you might want to!), you
    must at the very end of your code have:

    if __name__ == "__main__":
        main()
"""

def square(x):
    return x * x

def square(x):
    return x ** 2

def square(x):
    result = 0
    for i in range(0, x):
        result += x
    return result

print(square(5))


"""Objects

Python is an object-oriented programming language

An object is sort of analogous to a C structure.

C structures contain a number of fields, which we might also
call properties.
    - But the properties themselves can not ever stand on their own.

Objects, meanwhile, have properties but also methods, or
functions that are inherent to the object, and mean nothing
outside of it. You define the methods inside the object also.
    - Thus, properties and methods don't ever stand on their own.

object.method()

You define a type of object using the class keyword in Python.

Classes require an initialization function, also more-generally
known as a constructor, which sets the starting values of the
properties of the object.

In defining each method of an object, self should be its first
parameter, which stipulates on what object the method is called.
"""

class Student():

    def __init__(self, name, id):
        self.name = name
        self.id = id

    def changeID(self, id):
        self.id = id

    def print(self):
        print("{} - {}".format(self.name, self.id))

jane = Student("Jane", 10)
jane.print() # "Jane - 10"
jane.changeID(11)
jane.print() # "Jane - 11"


"""Style

If you haven't noticed, good style is crucial in Python.

Tabs and indentation actually matter in this language, and
things will not work the way you intend for them to if you
disregard styling!

Good news? No more curly braces to delineate blocks!
    - Now they just are used to declare dictionaries.
"""

"""Including files

Just like C programs can consist of multiple files to form a
single program, so can Python programs tie files together.

import cs50 # modules

# call cs50 functions
cs50.get_int()
cs50.get_float()
cs50.get_string()
"""

"""
Python programs can be prewritten in .py files, but you can
also write and test short Python snippets using the Python
interpreter from the command line.

All that is required is that the Python interpreter is installed on
the system you wish to run your Python programs on.

To run your Python program through the Python interpreter at
the command-line, simply type

python <file>

and your program will run through the interpreter, which will
execute everything inside of the file, top to bottom.



You can also make your programs look a lot more like C
programs when they execute by adding a shebang to the top of
your Python files, which automatically finds and executes the
interpreter for you.

    #!/usr/bin/env python3

If you do this, you need to change the permissions on your file
as well using the Linux command chmod as follows:
    chmod a+x <file>
"""
