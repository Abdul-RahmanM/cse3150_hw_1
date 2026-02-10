#include <iostream>

namespace while_count_utils {
    void runWhileCount();
}


void while_count_utils::runWhileCount() {
    int count;

    std::cout << "Enter a number to count to: ";
    std::cin >> count;
    
    while (count > 10) {
        std::cout << "I'm programmed to only count up to 10!" << std::endl;
        std::cout << "Enter a number to count to: ";
        std::cin >> count;
    }

    for (int i = 1; i <= count; i++) {
        if (i == 5)
            continue;

        std::cout << i << std::endl;
    }
}

