# n = input("Input: ")
# if n.isnumeric():
#     print("Integer.")
# else:
#     print("Not integer.")

# proactively convert what the human types in to an int
# n = int(input("Input: "))

# if n == 0:
#     print("Not integer.")

# ideally the end result should look like this:
# print("Integer")

# try:
#     n = int(input("Input: "))
#     print("Integer.")
# except ValueError:
#     print("Not integer.")

# better design
try:
    n = int(input("Input: "))
except ValueError:
    print("Not integer.")
else: # if there is not an exception
    print("Integer.")
