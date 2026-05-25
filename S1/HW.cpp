#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
#include <cassert>

// Removes leading and trailing whitespace from a string.
std::string trim(const std::string& input)
{
    size_t start = 0;
    size_t end = input.length();

    while (start < end && std::isspace(static_cast<unsigned char>(input[start])))
    {
        start++;
    }

    while (end > start && std::isspace(static_cast<unsigned char>(input[end - 1])))
    {
        end--;
    }

    return input.substr(start, end - start);
}

// Collapses repeated internal whitespace into a single space.
std::string normalizeName(const std::string& input)
{
    std::string trimmed = trim(input);
    std::string result;

    bool previousWasSpace = false;

    for (unsigned char ch : trimmed)
    {
        if (std::isspace(ch))
        {
            if (!previousWasSpace)
            {
                result += ' ';
                previousWasSpace = true;
            }
        }
        else
        {
            result += static_cast<char>(ch);
            previousWasSpace = false;
        }
    }

    return result;
}

// Returns true if the string contains only digits.
// Empty strings are not considered numeric-only.
bool isNumericOnly(const std::string& input)
{
    if (input.empty())
    {
        return false;
    }

    return std::all_of(input.begin(), input.end(), [](unsigned char ch) {
        return std::isdigit(ch);
    });
}

// Creates the greeting message based on the user's input.
// If the name is empty after cleanup, the program returns "Hello, World!".
// If the name is numeric-only, the program rejects it.
// Otherwise, the program returns a personalized greeting.
std::string createGreeting(const std::string& rawName)
{
    std::string name = normalizeName(rawName);

    if (name.empty())
    {
        return "Hello, World!";
    }

    if (isNumericOnly(name))
    {
        return "Invalid name entered. Hello, World!";
    }

    return "Hello, " + name + "!";
}

// Runs automated tests for the greeting program.
void runTests()
{
    assert(createGreeting("Daniel") == "Hello, Daniel!");
    assert(createGreeting("") == "Hello, World!");
    assert(createGreeting("     ") == "Hello, World!");
    assert(createGreeting("Maria") == "Hello, Maria!");
    assert(createGreeting("   Daniel   ") == "Hello, Daniel!");
    assert(createGreeting("Mary Jane") == "Hello, Mary Jane!");
    assert(createGreeting("Mary        Jane") == "Hello, Mary Jane!");
    assert(createGreeting("12345") == "Invalid name entered. Hello, World!");
    assert(createGreeting("   12345   ") == "Invalid name entered. Hello, World!");
    assert(createGreeting("38FE") == "Hello, 38FE!");

    std::cout << "All tests passed successfully.\n";
}

int main()
{
    std::cout << "Welcome to the Program.\n";
    std::cout << "Please enter your name: ";

    std::string name;
    std::getline(std::cin, name);

    std::cout << createGreeting(name) << '\n';

    runTests();

    return 0;
}
