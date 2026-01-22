#include "Zombie.hpp"

int main()
{
    int N = 1;
    std::string name = "Braaaaaaaain";

    Zombie* horde = zombieHorde(N, name);
    for (int i = 0; i < N; ++i)
    {
        horde[i].announce();
    }
    delete[] horde;
    return 0;
}