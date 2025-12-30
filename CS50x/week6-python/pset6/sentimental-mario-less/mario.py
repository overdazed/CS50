import cs50

# prompt user for height 1-8
while True:
    # n = get_int("Height: ")
    n = cs50.get_int("Height: ")
    # If the user fails to provide a positive integer no greater than 8, you should re-prompt for the same again.
    if n >= 1 and n <= 8:
        break

# for i in range(n):
#     print("#")

for i in range(n):
    for j in range(n):
        if (i+j) < (n-1):
            print(" ", end='')
        else:
            print("#", end='')
    print('')
