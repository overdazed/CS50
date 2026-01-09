# x = 1
# y = 2
# x = int(input("Enter a number x: "))
# y = int(input("Enter a number y: "))
x = float(input("Enter a number x: "))
y = float(input("Enter a number y: "))

# z = x + y
# z = int(x) + int(y)

z = round(x + y)

# print(z)

# number is formatted from 1000 to 1,000
print(f"{z:,}")



### division
x = float(input("Enter a number x: "))
y = float(input("Enter a number y: "))

# z = x / y

# print(z)

# round to 2 decimal point
z = round(x / y, 2)

# use the format string to round to 2 decimal
print(f"{z:.2f}")

# --------------------------------------------------------------------------------------
def main():
    x = int(input("Enter a number x: "))
    # square the value
    print("x squared is", square(x))

def square(n):
    return n * n

main()