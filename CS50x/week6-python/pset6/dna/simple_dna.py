import csv
import sys

def main():

    # TODO: Check for command-line usage
    # Ensure the user provides exactly two command-line arguments (CSV file and DNA sequence file)
    if len(sys.argv) != 3:
        sys.exit("Usage: python program.py <CSV file> <DNA sequence file>")


    # TODO: Read database file into a variable
    database = []

    # Open the CSV file provided in the command-line argument
    # with open(filename, newline='') as file:
    with open(sys.argv[1], "r") as file:
        reader = csv.DictReader(file) # Reads CSV as a dictionary where keys are column names
        for row in reader:
            database.append(row) # Store each row as a dictionary in a list

    # TODO: Read DNA sequence file into a variable
    # Open the DNA sequence file provided in the command-line argument
    with open(sys.argv[2], "r") as file:
        dna_sequence = file.read().strip() # Read the file and remove any leading/trailing whitespace


    # TODO: Find longest match of each STR in DNA sequence

     # Extract STR sequences from the database (excluding the "name" column)
    subsequences = list(database[0].keys())[1:]  # Assumes first row contains headers

    # Initialize an empty dictionary to store the longest occurrence count of each STR
    result = {}
    for subsequence in subsequences:
        # Call longest_match() for each STR sequence and store the results
        result[subsequence] = longest_match(dna_sequence, subsequence)


    # TODO: Check database for matching profiles
    # Iterate through each individual's STR profile in the database
    for person in database:
        match = 0
        # look for every subsequence in the subsequences list
        # Compare computed STR counts with stored values in the database
        for subsequence in subsequences:
            # if match between person and within result
            # Convert database values to integers for accurate comparison
            if int(person[subsequence]) == result[subsequence]:
                match += 1 # Increment match count if STR values match

        # If all STR values match exactly, print the person's name and exit
        if match == len(subsequences):
            print(person["name"])
            return

    # If no match is found, print "No match"
    print("No match")


def longest_match(sequence, subsequence):
    """Returns length of longest run of subsequence in sequence."""

    # Initialize variables
    longest_run = 0
    subsequence_length = len(subsequence)
    sequence_length = len(sequence)

    # Check each character in sequence for most consecutive runs of subsequence
    for i in range(sequence_length):

        # Initialize count of consecutive runs
        count = 0

        # Check for a subsequence match in a "substring" (a subset of characters) within sequence
        # If a match, move substring to next potential match in sequence
        # Continue moving substring and checking for matches until out of consecutive matches
        while True:

             # Calculate the start and end positions of the potential match
            start = i + count * subsequence_length
            end = start + subsequence_length

            # If there is a match, increment the count and check the next occurrence
            if sequence[start:end] == subsequence:
                count += 1

            # If there is no match in the substring
            else:
                break

        # Update most consecutive matches found
        longest_run = max(longest_run, count)

    # After checking for runs at each character in seqeuence, return longest run found
    return longest_run

# Execute the main function
main()
