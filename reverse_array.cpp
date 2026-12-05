#include <cstdlib>

#include <ctime>

#include <iostream>

 

int main()

{

    const int SIZE = 9;

    const int RANDOM_LIMIT = 100;

    int values[SIZE];

 

    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    for (int index = 0; index < SIZE; index++)

    {

        values[index] = std::rand() % RANDOM_LIMIT;

    }

 

    std::cout << "Original array: ";

    for (int index = 0; index < SIZE; index++)

    {

        std::cout << values[index] << ' ';

    }

    std::cout << std::endl;

 

    // Stop at the midpoint so each opposite pair is swapped once.

    for (int left = 0; left < SIZE / 2; left++)

    {

        int right = SIZE - 1 - left;

        int temporary = values[left];

        values[left] = values[right];

        values[right] = temporary;

    }

 

    std::cout << "Reversed array: ";

    for (int index = 0; index < SIZE; index++)

    {

        std::cout << values[index] << ' ';

    }

    std::cout << std::endl;

    return 0;

}
