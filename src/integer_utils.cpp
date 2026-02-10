#include <iostream>

namespace integer_utils {
    int runIntegerOption();
}

int integer_utils::runIntegerOption() {

    int first;
    int second;

    std::cout << "Enter first integer: ";
    std::cin >> first; 
            
    std::cout << "Enter second integer: ";
    std::cin >> second;

    if (second == 0) {
        std::cout << "Error: division by zero" << std::endl;
        return 0;
    }

    int q = first / second;
    std::cout << "Result: " << q << std::endl;

    // Single line comment !
    
    std::cout << "After post-increment: " << first++ << std::endl;
    std::cout << "After pre-increment: " << ++first << std::endl;
    
    return 1;
}
