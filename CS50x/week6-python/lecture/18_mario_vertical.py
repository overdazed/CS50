# from cs50 import get_int
import cs50 # but need to modify

# for i in range(3):
#     print("#")

# prompt user for height
while True:
    # n = get_int("Height: ")
    n = cs50.get_int("Height: ")
    if n > 0:
        break

for i in range(n):
    print("#")
