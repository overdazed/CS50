import cs50

while True:
    change = cs50.get_float("Change owed: ")
    # If the user fails to provide a positive integer no greater than 8, you should re-prompt for the same again.
    if change > 0:
        break

# convert dollars to cents, avoid floating point imprecision
cents = round(change * 100)

# calc num of quaters
quaters = cents // 25
# rest = change - (quaters * 25)
cents %= 25

dimes = cents // 10
# rest = rest - (dimes * 10)
cents %= 10


nickels = cents // 5
# rest = rest - (nickels * 5)
cents %= 5

# remaining cents are pennies
pennies = cents

# total number of coins
print(quaters + dimes + nickels + pennies)
