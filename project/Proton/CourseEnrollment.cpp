#include "CourseEnrollment.h"

void initializeCourses(std::unordered_map<std::string, Course>& courses) {
    courses["CSE 173"] = {"Discrete Mathematics", 3, {1, 2, 3, 4, 5}};
    courses["CSE 215"] = {"Programming Language II", 3, {1, 2, 3, 4, 5}};
    courses["CSE 215L"] = {"Programming Language II Lab", 1, {1, 2, 3, 4, 5}};
    courses["CSE 225"] = {"Data Structures and Algorithm", 3, {1, 2, 3, 4, 5}};
    courses["CSE 225L"] = {"Data Structures and Algorithm Lab", 0, {1, 2, 3, 4, 5}};
    courses["CSE 231"] = {"Digital Logic Design", 3, {1, 2, 3, 4, 5}};
    courses["CSE 231L"] = {"Digital Logic Design Lab", 0, {1, 2, 3, 4, 5}};
    courses["EEE 141"] = {"Electrical Circuits I", 3, {1, 2, 3, 4, 5}};
    courses["EEE 141L"] = {"Electrical Circuits I Lab", 1, {1, 2, 3, 4, 5}};
    courses["EEE 111"] = {"Analog Electronics I", 3, {1, 2, 3, 4, 5}};
    courses["EEE 111L"] = {"Analog Electronics I Lab", 1, {1, 2, 3, 4, 5}};
    courses["CSE 311"] = {"Database Systems", 3, {1, 2, 3, 4, 5}};
    courses["CSE 311L"] = {"Database Systems Lab", 0, {1, 2, 3, 4, 5}};
    courses["CSE 323"] = {"Operating Systems Design", 3, {1, 2, 3, 4, 5}};
    courses["CSE 327"] = {"Software Engineering", 3, {1, 2, 3, 4, 5}};
    courses["CSE 331"] = {"Microprocessor Interfacing & Embedded Systems", 3, {1, 2, 3, 4, 5}};
    courses["CSE 331L"] = {"Microprocessor Interfacing & Embedded Systems Lab", 0, {1, 2, 3, 4, 5}};
    courses["CSE 373"] = {"Design and Analysis of Algorithms", 3, {1, 2, 3, 4, 5}};
    courses["CSE 332"] = {"Computer Organization and Architecture", 3, {1, 2, 3, 4, 5}};
    courses["CSE 425"] = {"Concepts of Programming Language", 3, {1, 2, 3, 4, 5}};
    courses["CSE 299"] = {"Junior Design Project I", 1, {1, 2, 3, 4, 5}};
    courses["CSE 499A"] = {"Senior Design Project I", 1, {1, 2, 3, 4, 5}};
    courses["CSE 499B"] = {"Senior Design Project II", 1, {1, 2, 3, 4, 5}};
}

bool enrollInCourse(const std::unordered_map<std::string, Course>& courses,
                    const std::string& courseCode, int section) {
    auto it = courses.find(courseCode);
    if (it != courses.end()) {
        const Course& course = it->second;
        if (std::find(course.sections.begin(), course.sections.end(), section) != course.sections.end()) {
            std::cout << "Enrolled in " << courseCode << " - " << course.name
                      << " (Credits: " << course.credits << "), Section " << section << std::endl;
            return true;
        } else {
            std::cout << "Section " << section << " not available for " << courseCode << " - "
                      << course.name << std::endl;
            return false;
        }
    } else {
        std::cout << "Course " << courseCode << " not found" << std::endl;
        return false;
    }
}

