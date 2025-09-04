#include "university_portal.h"
#include <algorithm>

// Student Class Implementation
Student::Student() : id(0), name("") {}  // Default constructor

Student::Student(int id, std::string name) : id(id), name(name) {}

void Student::addCourse(const std::string &course) {
    courses.push_back(course);
}

void Student::dropCourse(const std::string &course) {
    courses.erase(std::remove(courses.begin(), courses.end(), course), courses.end());
}

void Student::displayCourses() const {
    std::cout << "Student ID: " << id << ", Name: " << name << std::endl;
    std::cout << "Enrolled Courses: ";
    for (const auto &course : courses) {
        std::cout << course << " ";
    }
    std::cout << std::endl;
}

// Faculty Class Implementation
Faculty::Faculty() : id(0), name("") {}  // Default constructor

Faculty::Faculty(int id, std::string name) : id(id), name(name) {}

void Faculty::addCourse(const std::string &course) {
    courses.push_back(course);
}

void Faculty::displayCourses() const {
    std::cout << "Faculty ID: " << id << ", Name: " << name << std::endl;
    std::cout << "Teaching Courses: ";
    for (const auto &course : courses) {
        std::cout << course << " ";
    }
    std::cout << std::endl;
}

// UniversityPortal Class Implementation
void UniversityPortal::addStudent(int id, const std::string &name) {
    students[id] = Student(id, name);
}

void UniversityPortal::addFaculty(int id, const std::string &name) {
    faculty[id] = Faculty(id, name);
}

void UniversityPortal::enrollStudentInCourse(int studentId, const std::string &course) {
    students[studentId].addCourse(course);
}

void UniversityPortal::dropStudentFromCourse(int studentId, const std::string &course) {
    students[studentId].dropCourse(course);
}

void UniversityPortal::assignCourseToFaculty(int facultyId, const std::string &course) {
    faculty[facultyId].addCourse(course);
}

void UniversityPortal::displayStudentCourses(int studentId) const {
    students.at(studentId).displayCourses();
}

void UniversityPortal::displayFacultyCourses(int facultyId) const {
    faculty.at(facultyId).displayCourses();
}
