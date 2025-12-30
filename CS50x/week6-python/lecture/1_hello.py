from cs50 import get_string

answer = get_string("What's your name? ")
# print(f"hello, {answer}")

# (0 or more objects, )
# seperator = space, automatic free space
# line ending \n automatically given, cursor move to next line

# print(*objects, sep=' ', end='\n', file=None, flush=False)


# get rid of ending
print(f"hello, {answer}", end='!\n')
