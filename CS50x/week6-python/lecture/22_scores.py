from cs50 import get_int

# empty list
scores = []

# put things in that list
for i in range(3):
    score = get_int("Score: ")
    # put that score in the list
    # scores.append(score)
    # scores = scores + [score]
    scores += [score]

average = sum(scores) / len(scores)

print(f"Average: {average}")
