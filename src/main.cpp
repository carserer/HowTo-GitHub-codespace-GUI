#include <iostream>

int main()
{
    int age;
    std::cout << "Zadejte svuj vek: ";
    std::cin >> age;
    std::cout << "Je ti " << age << " let." << std::endl;
    /*  std::cin.get();
     std::cin.get(); */
    std::cout << "Zacina druhy program---" ;
    float number;
    std::cout << "Zadejte cislo: ";
    std::cin >> number;
    float square = number * number;
    std::cout << "Druha mocnina cisla " << number << " je " << square << "." << std::endl;
    return 0;
}
