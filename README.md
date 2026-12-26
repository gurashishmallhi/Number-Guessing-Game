# Number Guessing Game in C

A command-line number guessing game written in C. The computer generates a
random number, and the player tries to guess it within a limited number of
attempts.

## Features

- Three difficulty levels: Easy, Medium, and Hard
- Random number generation
- Hints after each guess (too high or too low)
- Limited attempts based on difficulty
- Input validation
- Option to play multiple rounds

## Difficulty levels

| Level | Number range | Attempts |
|---|---:|---:|
| Easy | 1–50 | 10 |
| Medium | 1–100 | 7 |
| Hard | 1–200 | 8 |

## Requirements

- A C compiler, such as GCC
- A terminal or command prompt

## Compile and run

Using GCC:

```bash
gcc main.c -o number_guessing_game
./number_guessing_game
```

On Windows with GCC:

```bash
gcc main.c -o number_guessing_game.exe
number_guessing_game.exe
```

## Concepts practiced

- Variables and data types
- Conditional statements (`if`, `else`, `switch`)
- Loops
- Functions
- User input and validation
- Random number generation (`rand`, `srand`)
- Standard C library functions

## Project structure

```text
Number-Guessing-Game/
├── main.c
├── README.md
└── .gitignore
```

## License

No license has been specified for this project.
