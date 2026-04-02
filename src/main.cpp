#include <iostream>
#include <cmath>

int main()
{

    int i;
    for (i = 0; i < 20; i++)
    {
        if (i * i > 130)
        {
            break;
        }
    }
    // i == 12

    std::cout << i;

    return 0;
}
