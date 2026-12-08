# Number Guessing Game - C++

## How to Compile & Run
g++ number_guessing.cpp -o game
./game

## How it Works
- Computer picks random number 1-100 using <random>, mt19937, random_device
- Player guesses, program says Too High / Too Low
- Counts attempts, shows total when win
- Wrong input (1-100 kulla illa, letter type panna) crash aagathu, attempt count aagathu
- Play again? (y/n) - Best Score session la save aagum

## Sample Game
I picked a number between 1 and 100
Enter your guess: 50
Too High! Try lower.
Enter your guess: 25
Too Low! Try higher.
Enter your guess: 35
Correct! You guessed it in 3 attempts!

Made by Bharathi
