#include <iostream>

int main()
{
    int a = 5 / 2;       // celočíselné dělení -> 2
    double b = 5 / 2;    // stále celočíselné dělení -> 2, potom se 2 převede na 2.0
    double c = 5.0 / 2;  // desetinné dělení -> 2.5
    double d = 5 / 2.0;  // desetinné dělení -> 2.5
    double e = 5.0 / 2.0;// desetinné dělení -> 2.5

    std::cout << "a=" << a << " b=" << b << " c=" << c
              << " d=" << d << " e=" << e << std::endl;

    return 0;
}
