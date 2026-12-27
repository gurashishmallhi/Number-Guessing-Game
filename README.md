# Number Guessing Game

A simple number guessing game written in C. The program picks a random number and you try to guess it.

## How to play

1. Run the program.
2. Choose a difficulty.
3. Enter your guesses.
4. The game tells you if your guess is too high or too low.
5. Try again if you want to play another round.

## Difficulty levels

| Level | Number range | Attempts |
|---|---:|---:|
| Easy | 1 to 50 | 10 |
| Medium | 1 to 100 | 7 |
| Hard | 1 to 200 | 8 |

## Compile and run

You need GCC.

On Windows:

```bash
gcc main.c -o guessing.exe
.`\guessing.exe
```

On Linux or macOS:

```bash
gcc main.c -o guessing
./guessing
```

## What I practised

- Variables and functions
- `if`, `else` and `switch`
- Loops
- Random numbers using `rand()` and `srand()`
- Reading and checking user input
- Using `fgets()` and `strtol()`

## Files

- `main.c` - game code
- `.gitignore` - files Git should ignore
