import csv

with open("favorites.csv", "r") as file:
    reader = csv.DictReader(file) # gives back a dictionary
    counts = {} # empty dictionary, a table of keys and values with nothing in it
    for row in reader:
        favorite = row["Language"] # grab current rows favorite, index to column name "Language"
        # counts[favorite] += 1 # go into counts dictionary, index to whatever this name of the language is, increment by 1
        # do the same conditionally
        # if the current favorite language, is already in the dictionary "counts"
        if favorite in counts:
            # index into the counts dictionary using that favorite, increment that value by 1
            # if it's already there, we seen it before, increment the total value
            counts[favorite] += 1
        else:
            # index into that dictionary, but assign it a value of 1
            # if there is no key for it yet, assign it a value
            counts[favorite] = 1

# iterate through every favorite key in counts (sorted alphabetically)
# Print in order of their values (most popular, least popular)
# get the value from the counts dictionary, use that as your sorting key (smallest to largest)
# for favorite in sorted(counts, key=counts.get):
# sort from high to low
for favorite in sorted(counts, key=counts.get, reverse=True):
    print(f"{favorite}: {counts[favorite]}")

# Order is based on csv file order
