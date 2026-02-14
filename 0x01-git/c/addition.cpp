#include <iostream>

int add(int a, int b)
{
    return a + b;
}

int main()
{
    int first = 5;
    int second = 7;

    std::cout << "Sum: " << add(first, second) << std::endl;
    return 0;
}
