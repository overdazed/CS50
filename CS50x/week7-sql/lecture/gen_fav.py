import csv
import random
from datetime import datetime, timedelta

# Generate a list of possible languages and problems
languages = ['C', 'Python', 'Scratch']
problems = ['DNA', 'Filter', 'Mario', 'Tideman']

# Set the number of rows to generate
num_rows = 20  # Adjust the number of rows as needed

# Generate random data
data = []
start_time = datetime(2025, 4, 29, 9, 0, 0)  # Starting timestamp
for i in range(num_rows):
    timestamp = (start_time + timedelta(minutes=random.randint(0, 1440))).strftime('%m/%d/%Y %H:%M:%S')  # Random time within the day
    language = random.choice(languages)
    problem = random.choice(problems)
    data.append([timestamp, language, problem])

# Define file path
file_path = "favorites.csv"

# Write data to CSV file
with open(file_path, mode='w', newline='') as file:
    writer = csv.writer(file)
    # Write the header row
    writer.writerow(["Timestamp", "Language", "Problem"])
    # Write the data rows
    writer.writerows(data)

print(f"CSV file has been created: {file_path}")
