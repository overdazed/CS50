# chain method calls
s = input("Do you agree? ").lower()

# if s == 'Y' or s =='y':
#     print("Agreed.")
# elif s == 'N' or s == 'n':
#     print("Not agreed.")


# condense further

# if s is in the following list of values
# if s in ['Y', 'y', 'yes', 'Yes', 'yES', 'yEs', 'yeS']:
#     print("Agreed.")
# elif s in ['N', 'n', ]:
#     print("Not agreed.")


# uppcase of lowercase to not write everything out
# Objects in python
# class = blueprint, template of which multiple objects can be made
# functions = methods


# simplify the list

# t = s.lower()

# s = s.lower()

if s in ['y', 'yes']:
    print("Agreed.")
elif s in ['n', 'no', ]:
    print("Not agreed.")
