Can I get 3 in a row on this turn?
|                           |
| yes                       | no
v                           |
Play in square to           |
get 3 in a row.             |
                            v
                Can my opponent get 3 in
                a row on their next turn?
                |                   |
                | yes               | no
                v                   |
    Play in square to block         |
    opponent's 3 in a row.          |
                                    v
                                   "?"


If "o" wins = -1
If tie      =  0
If "x" wins =  1

MAX(X) aims to maximize score.
MIN(O) aims to minimize score.

If player is X:
    For each possible move:
        Calculate score for board
    Choose move with highest score

Else if player is O:
    For each possible move:
        Calculate score for board
    Choose move with lowest score


Possibilities:
Tic-Tac-Toe
All possible games: 255,168

Chess
First 4 moves only: 85 billion

Go
First 4 moves only: 266 quintillion
