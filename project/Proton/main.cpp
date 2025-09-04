#include "CourseEnrollment.h"

int main() {
    std::unordered_map<std::string, Course> courses;
    initializeCourses(courses);

    std::string courseCode;
    int section;

    while (true) {
        std::cout << "Enter course code to enroll (or type 'exit' to quit): ";
        std::getline(std::cin, courseCode);
        if (courseCode == "exit") break;

        std::cout << "Enter section number: ";
        std::cin >> section;
        std::cin.ignore(); // Ignore the newline character left in the buffer

        enrollInCourse(courses, courseCode, section);
    }

    return 0;
}
