words = set() # gives me a container of set values, no duplicates

# define a function called "check"
def check(word):
    return word.lower() in words

# define a function called
def load(dictionary):
    with open(dictionary) as file:
        words.update(file.read().splitlines())
    return True

def size():
    return len(words)

def unload():
    return True
