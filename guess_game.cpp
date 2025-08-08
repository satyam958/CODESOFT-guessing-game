#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    // Seed the random number generator with current time
    std::srand(static_cast<unsigned int>(std::time(0)));
    int numberToGuess = std::rand() % 100 + 1; // Random number between 1 and 100
    int guess;

    std::cout << "I'm thinking of a number between 1 and 100." << std::endl;

    // Game loop
    while (true)
    {
        std::cout << "Take a guess: ";
        std::cin >> guess;

        if (std::cin.fail())
        {
            std::cin.clear(); // Clear input buffer
            std::cin.ignore(1000, '\n');
            std::cout << "Please enter a valid number." << std::endl;
            continue;
        }

        if (guess < numberToGuess)
        {
            std::cout << "Too low! Try again." << std::endl;
        }
        else if (guess > numberToGuess)
        {
            std::cout << "Too high! Try again." << std::endl;
        }
        else
        {
            std::cout << "Congratulations! You guessed the number." << std::endl;
            break; // Exit the loop after correct guess
        }
    }

    return 0;
}
