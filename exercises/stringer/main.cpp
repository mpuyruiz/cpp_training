#include <iostream>

std::string removeSpecialCharactersAndMakeLowercase(std::string const &str_in)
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

int main()
{
    std::string const str_orig = "Hello world!";

    std::cout << " BEFORE: '" << str_orig << "'" << std::endl;

    std::string const str_modif = removeSpecialCharactersAndMakeLowercase(str_orig);

    std::cout << " AFTER:  '" << str_modif << "'" << std::endl;

    return 0;
}
