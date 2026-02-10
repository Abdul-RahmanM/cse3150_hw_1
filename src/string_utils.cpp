#include <iostream>
#include <string>

namespace string_utils {
    int runStringOption();
}

int string_utils::runStringOption() {
    /*
     *  Takes an input str length and the corresponding string 
     *  converts the string into a charactar array and outputs it to the screen
     *
     *  returns 1 if error else 0
     *
     */

    int str_len;
    std::string str;

    std::cout << "Enter string length: ";
    std::cin >> str_len;

    if (str_len > 20) {
        std::cout << "Error: string length is too large" << std::endl;
        return -1;
    }
    
    std::cin.ignore();
    std::cout << "Enter string: ";
    std::getline(std::cin, str);
   
    char array[20];

    for (int i = 0; i < str_len; i++) {
        array[i] = str[i];
    }
    array[str_len] = '\0';

    std::cout << "C-style string: " << array << std::endl;

    return 0;
}
