import csv
import sys
import os


def main():

    # TODO: Check for command-line usage
    # The program should require as its first command-line argument the name of a CSV file
    # containing the STR counts for a list of individuals and should require as
    # its second command-line argument the name of a
    # text file containing the DNA sequence to identify.
        # If your program is executed with the incorrect number of
        # command-line arguments, your program should print an error message
        # of your choice (with print).
        # If the correct number of arguments are provided,
        # you may assume that the first argument is indeed
        # the filename of a valid CSV file and that the second
        # argument is the filename of a valid text file.


    # check if length of argv does not equal two things
    if len(sys.argv) != 3:
        # print("Usage: python program.py <CSV file> <DNA sequence file>")
        # sys.exit(1)
        sys.exit("Usage: python program.py <CSV file> <DNA sequence file>")
    # get file names from arguments
    # name,AGAT,AATG,TATC
    # Alice,28,42,14
    # Bob,17,22,19
    # Charlie,36,18,25
    csv_file = sys.argv[1]
    dna_file = sys.argv[2]

    if not is_valid_file(csv_file, ".csv") or not is_valid_file(dna_file, ".txt"):
        sys.exit(1)

    # TODO: Read database file into a variable
    # Your program should open the CSV file and read its contents into memory.
        # You may assume that the first row of the CSV file will be the column names.
        # The first column will be the word name and the remaining columns will be the STR sequences themselves.

    database = read_csv(csv_file)

    # print("Database contents:", database)

    # TODO: Read DNA sequence file into a variable
    # Your program should open the DNA sequence and read its contents into memory.

    dna_sequence = read_sequence(dna_file)

    # if dna_sequence:
    #     print("DNA Sequence:", dna_sequence)

    # TODO: Find longest match of each STR in DNA sequence
    # For each of the STRs (from the first line of the CSV file),
    # your program should compute the longest run of consecutive repeats
    # of the STR in the DNA sequence to identify.
    # Notice that we’ve defined a helper function for you,
    # longest_match, which will do just that!

    # Extract STR sequences
    str_sequences = get_str_sequences(database)

    # Compute longest matches for STRs
    str_counts = find_longest_STR_matches(str_sequences, dna_sequence)


    # TODO: Check database for matching profiles
    # If the STR counts match exactly with any of the individuals in the CSV file,
    # your program should print out the name of the matching individual.
        # - You may assume that the STR counts will not match more than one individual.
        # - If the STR counts do not match exactly with any of the individuals in the CSV file,
        #   your program should print No match.

    # Find matching profile
    match = find_match(database, str_counts)

    print(match)
    # return

def is_valid_file(filename, expected_extension):
    if not os.path.exists(filename):
        print(f"Error: {filename} does not exist.")
        return False
    if not filename.lower().endswith(expected_extension):
        print(f"Error: {filename} is not a {expected_extension} file.")
        return False
    return True

def read_csv(filename):
    """Reads the csv database file into a list of dictionaries."""
    data = []

    # with open(filename, newline='') as file:
    with open(filename, "r") as file:
        reader = csv.DictReader(file) # Reads CSV as a dictionary
        for row in reader:
            data.append(row) # Appends each row to the list

    return data

def read_sequence(filename):
    """Reads sequence and returns its contents."""
    try:
        with open(filename, "r") as file:
            dna_sequence = file.read().strip() # Read and remove any trail:
        return dna_sequence
    except FileNotFoundError:
        print(f"Error: {filename} not found.")
        return None

def get_str_sequences(database):
    """Extracts STR sequence names from the database headers."""
    return list(database[0].keys())[1:]  # Excludes the name column

# def find_longest_STR_matches(str_list, dna_sequence):
#     """Finds the longest consecutive occurrences of each STR in the DNA sequence."""
#     str_matches = {str_sequence: longest_match(dna_sequence, str_sequence) for str_sequence in str_list}
#     return str_matches

def find_longest_STR_matches(str_list, dna_sequence):
    """Finds the longest consecutive occurrences of each STR in the DNA sequence."""
    str_matches = {}
    for str_sequence in str_list:
        str_matches[str_sequence] = longest_match(dna_sequence, str_sequence)

    return str_matches

def find_match(database, str_counts):
    """Compares STR counts to database profiles and returns the matching individual."""
    for person in database:
        name = person["name"]
        # Convert STR values to integers and compare with computed STR matches
        if all(int(person[str_key]) == str_counts[str_key] for str_key in str_counts):
            return name  # Return matching name if found
    return "No match"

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

            # Adjust substring start and end
            start = i + count * subsequence_length
            end = start + subsequence_length

            # If there is a match in the substring
            if sequence[start:end] == subsequence:
                count += 1

            # If there is no match in the substring
            else:
                break

        # Update most consecutive matches found
        longest_run = max(longest_run, count)

    # After checking for runs at each character in seqeuence, return longest run found
    return longest_run


main()
