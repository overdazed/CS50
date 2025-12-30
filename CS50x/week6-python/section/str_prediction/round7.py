phrase = "You're off to Great Places"

print("Round 7: ")

# Reverse phrase, only by changing the range function's arguments
for i in range(len(phrase) -1, -1, -1): # Start: last index, to index 0, -1 steps
    print(phrase[i], end="")
print("")
