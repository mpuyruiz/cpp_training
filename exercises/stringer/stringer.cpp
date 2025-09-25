#include "stringer.hpp"
#include <iostream>

std::string removeSpecialCharactersAndMakeLowercase(std::string str_in)
{
    std::string str_out;

    for (char c : str_in)
    {
        if (isalnum(c))
        {
            str_out += tolower(c);
        }
    }

    return str_out;
}

int run()
{
    std::string const str_start = "Hello world!";

    std::cout << " BEFORE: '" << str_start << "'" << std::endl;

    std::string const str_end = removeSpecialCharactersAndMakeLowercase(str_start);

    std::cout << " AFTER:  '" << str_end << "'" << std::endl;

    return 0;
}
