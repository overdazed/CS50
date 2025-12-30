import cs50
import csv

def main():
    min_tempo = cs50.get_int("Minimum tempo: ")
    max_tempo = cs50.get_int("Maximum tempo: ")

    playlist = []

    filename = "2018_top100.csv"
    # TODO: Read songs from 2018_top100.csv into playlist
    with open(filename) as file:
        # parse to dictionary, store in file_reader
        file_reader = csv.DictReader(file)

        # How to access each dictionary by itself
        for song in file_reader:
            # print(song)

            # If every row we read in the file is a dictionary
            # How to access specific tempo
            # prints just tempo
            #print(song["tempo"])

            if float(song["tempo"]) > min_tempo and float(song["tempo"]) < max_tempo:
                # print(song["tempo"])
                playlist.append(song["name"])

    # TODO: Print song titles from playlist
    for song in playlist:
        print(song)

main()
