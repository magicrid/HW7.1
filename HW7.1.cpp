#include <iostream>

int main()
{
    short value{ 5 };
    int value1{ 245 };
    long value2{ 10000 };
    long long value3{ 100000 };
    float value4{ 3.4f };
    double value5{ 45.3 };
    long double value6{ 102.34 };
    bool value7{ true };

    std::cout << "short: " << &value << '\t' << '\t' << sizeof(value) << std::endl;
    std::cout << "int: " << &value1 << '\t' << '\t' << sizeof(value1) << std::endl;
    std::cout << "long: " << &value2 << '\t' << '\t' << sizeof(value2) << std::endl;
    std::cout << "long long: " << &value3 << '\t' << sizeof(value3) << std::endl;
    std::cout << "float: " << &value4 << '\t' << '\t' << sizeof(value4) << std::endl;
    std::cout << "double: " << &value5 << '\t' << sizeof(value5) << std::endl;
    std::cout << "long double: " << &value6 << '\t' << sizeof(value6) << std::endl;
    std::cout << "bool: " << &value7 << '\t' << '\t' << sizeof(value7) << std::endl;

    return EXIT_SUCCESS;
}
