def main():
    text = input("Text: ")

    index = get_index(text)

    if index < 1:
        print("Before Grade 1")
    elif index >= 16:
        print("Grade 16+")
    else:
        print(f"Grade {index}")
    return 0


def get_index(s):
    letters = 0
    sentences = 0
    words = 0

    for i in range(0, len(s), 1):
        ch = s[i]

        if ch.isalpha():
            letters += 1

        if ch.isspace():
            words += 1

        if ch == '.' or ch == '!' or ch == '?':
            sentences += 1

    words += 1

    L = (letters * 100.0) / words
    S = (sentences * 100.0) / words

    return round(0.0588 * L - 0.296 * S - 15.8)


main()
