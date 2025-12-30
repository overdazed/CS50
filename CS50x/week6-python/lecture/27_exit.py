import sys

# check if length of argv does not equal two things
if len(sys.argv) != 2:
    print("Missing command-line argument")
    sys.exit(1)

print(f"hello, {sys.argv[1]}")
sys.exit(0)

# echo $?
# secret code
