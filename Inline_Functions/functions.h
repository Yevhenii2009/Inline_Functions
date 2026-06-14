#pragma once

#include <string>
#include <iostream>

// =====================================
// Inline functions
// =====================================

inline const std::string&
shorterString(const std::string& s1,
    const std::string& s2)
{
    return (s1.size() <= s2.size())
        ? s1
        : s2;
}

inline bool isShorter(const std::string& s1,
    const std::string& s2)
{
    return s1.size() < s2.size();
}

// =====================================
// constexpr functions
// =====================================

constexpr int newSize()
{
    return 42;
}

constexpr std::size_t scale(std::size_t count)
{
    return newSize() * count;
}

// =====================================
// Exercise 6.43
// =====================================

class BigInt
{
public:
    explicit BigInt(long long value = 0)
        : value_(value)
    {
    }

    long long value() const
    {
        return value_;
    }

private:
    long long value_;
};

inline bool eq(const BigInt& lhs,
    const BigInt& rhs)
{
    return lhs.value() == rhs.value();
}

void putValues(int* arr, int size);

// =====================================
// Demo function
// =====================================

void runChapter652Demo();