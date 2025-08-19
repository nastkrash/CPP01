#include "Zombie.hpp"

int main()
{
    int count = 5;
    int i = 0;
    Zombie* horde = zombieHorde(count, "John");
    while(i < count)
    {
        horde[i].announce();
        i++;
    }
    delete[] horde;
    return 0;
}