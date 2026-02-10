#include <iostream>

namespace do_while_count_utils {
    void runDoWhileCount();
}

void do_while_count_utils::runDoWhileCount() {
    int x;

    do {
        std::cout << "Enter a number between 1 and 5: ";
        std::cin >> x;
    } while (!(x <= 5 and x >= 1));
    
    int array[5] = {1, 2, 3, 4, 5};

    for (int i = 0; i < sizeof(array) / sizeof(array[0]); i++) {
        std::cout << "Value: " << array[i] << std::endl;
        if (array[i] == x) 
            return;
    }


    
}
