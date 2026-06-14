#include "functions.h"

void putValues(int* arr, int size)
{
    for (int i = 0; i < size; ++i)
    {
        arr[i] = i * 10;
    }
}

void runChapter652Demo()
{
    std::cout << "INLINE FUNCTIONS\n";

    std::string first = "Programming";
    std::string second = "C++";

    std::cout
        << "Shorter string: "
        << shorterString(first, second)
        << '\n';

    std::cout
        << std::boolalpha
        << "Is second shorter? "
        << isShorter(first, second)
        << '\n';

    std::cout << "CONSTEXPR FUNCTIONS\n";

    constexpr int value = newSize();

    std::cout
        << "newSize() = "
        << value
        << '\n';

    constexpr std::size_t result = scale(2);

    std::cout
        << "scale(2) = "
        << result
        << '\n';

    int dynamicValue = 3;

    std::cout
        << "scale(dynamicValue) = "
        << scale(dynamicValue)
        << '\n';

    std::cout << "EXERCISE 6.43\n";

    BigInt a(100);
    BigInt b(100);

    std::cout
        << "eq(a,b) = "
        << eq(a, b)
        << '\n';

    int arr[5];

    putValues(arr, 5);

    std::cout << "Array contents: ";

    for (int value : arr)
    {
        std::cout << value << ' ';
    }

    std::cout << '\n';
}