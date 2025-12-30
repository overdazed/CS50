names = ["Yuliia", "David", "John"]

# prompt user for specific name
name = input("Name: ")

# for n in names:
#     if name == n:
#         print("Found")
#         break
# else:
#     print("Not found")

# search over the list, if it's in there, return True
if name in names:
    # print found
    print("Found")
else:
    print("Not found")
