#include <iostream>
#include <array>

void multiplyBy2(int *num)
{
    *num = *num * 2;
}

int main()
{
    std::array<int, 5> numbers = {1, 2, 3, 4, 5};

    for (int i = 0; i < numbers.size(); i++)
    {
        multiplyBy2(&numbers.at(i));
        std::cout << numbers.at(i) << ' ';
    }
    std::cout << std::endl;
}