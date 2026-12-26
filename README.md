# Number Guessing Game in C

A terminal-based number guessing game written in C. The program chooses a random number, and the player tries to guess it before running out of attempts.

## Features

- Three difficulty levels: Easy, Medium, and Hard
- A different number range and attempt limit for each level
- "Too high" and "too low" hints after each guess
- Input validation for menu choices and guesses
- A replay option for multiple rounds
- A message showing the answer when the player runs out of attempts

## Difficulty levels

| Level | Number range | Attempts |
|---|---:|---:|
| Easy | 1–50 | 10 |
| Medium | 1–100 | 7 |
| Hard | 1–200 | 8 |

## Example session

```text
=================================
       NUMBER GUESSING GAME
=================================

Choose a difficulty level:
1. Easy   (1-50, 10 attempts)
2. Medium (1-100, 7 attempts)
3. Hard   (1-200, 8 attempts)
Your choice (1-3): 1

I've selected a number between 1 and 50.
You have 10 attempts to guess it.

Attempt 1/10 - Enter your guess: 25
Too low! Try a higher number.
```

The secret number is random, so your session will differ from this example.

## Requirements

- GCC or another C compiler
- A terminal or command prompt

## Build and run

Linux/macOS:

```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c -o number_guessing_game
./number_guessing_game
```

Windows with GCC:

```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c -o number_guessing_game.exe
number_guessing_game.exe
```

## Concepts practiced

- Variables and data types
- Functions and function arguments
- `if`, `else`, and `switch` statements
- `while` and `for` loops
- Input handling with `fgets` and `strtol`
- Input validation and error handling
- Random number generation with `rand` and `srand`
- Standard library headers such as `stdio.h`, `stdlib.h`, and `time.h`

## Project structure

```text
Number-Guessing-Game/
├── main.c
├── README.md
└── .gitignore
```

## Learning note

Try changing the number ranges or attempt limits after you understand how the difficulty selection works. Make one change at a time, then compile and test the program again.

## License

No license has been specified for this project.
