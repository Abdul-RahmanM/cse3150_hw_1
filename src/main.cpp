#include <iostream>
#include "../include/integer_utils.h"
#include "../include/string_utils.h"
#include "../include/grade_utils.h"
#include "../include/while_count_utils.h"
#include "../include/do_while_count_utils.h"

int main() {
    bool quit = false;
    int choice;
    int res;

    while (!quit) {
        std::cout << "\n\n\
1. Integer operations\n\
2. Character arrays and C-style strings\n\
3. Grade evaluation\n\
4. While-loop counting\n\
5. Do-while and range-based for counting\n\
6. Quit" << std::endl << std::endl;
        
        std::cin >> choice;

        switch (choice) {
            case 1:
                integer_utils::runIntegerOption();
                break;
            case 2:
                 res = string_utils::runStringOption();
                break;
            case 3:
                 res = grade_utils::calculateGrade();
                 break;
            case 4:
                 while_count_utils::runWhileCount();
                 break;
            case 5:
                 do_while_count_utils::runDoWhileCount();
                 break;
            case 6:
                 std::cout << "Goodbye!" << std::endl;
                 return 0;
        }

        if (res == -1) {
            return 1;
        }

    }
    return 0;
}
        
