#include <iostream>

namespace grade_utils {
    double calculateGrade();
}

double grade_utils::calculateGrade() {
    char student_type;
    double grade;

    std::cout << "Enter student type (U for undergrad, G for grad): ";
    std::cin >> student_type;

    std::cout << "Enter numeric grade: ";
    std::cin >> grade;

    if (grade < 0 || grade > 100) {
        std::cout << "Invalid grade" << std::endl;
        return -1; // signal error to main
    }
    
    double grade_requirement = student_type == 'U' ? 60: 70;

    if (grade >= grade_requirement) {
        std::cout << "Status: Pass" << std::endl;
    } else {
        std::cout << "Status: Fail" << std::endl;
    }

    return grade;

}
