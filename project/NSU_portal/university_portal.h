#ifndef UNIVERSITY_PORTAL_H
#define UNIVERSITY_PORTAL_H

#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>

class Student {
public:
    int id;
    std::string name;
    std::vector<std::string> courses;

    Student();  // Default constructor
    Student(int id, std::string name);

    void addCourse(const std::string &course);
    void dropCourse(const std::string &course);
    void displayCourses() const;
};

class Faculty {
public:
    int id;
    std::string name;
    std::vector<std::string> courses;

    Faculty();  // Default constructor
    Faculty(int id, std::string name);

    void addCourse(const std::string &course);
    void displayCourses() const;
};

class UniversityPortal {
private:
    std::unordered_map<int, Student> students;
    std::unordered_map<int, Faculty> faculty;

public:
    void addStudent(int id, const std::string &name);
    void addFaculty(int id, const std::string &name);
    void enrollStudentInCourse(int studentId, const std::string &course);
    void dropStudentFromCourse(int studentId, const std::string &course);
    void assignCourseToFaculty(int facultyId, const std::string &course);
    void displayStudentCourses(int studentId) const;
    void displayFacultyCourses(int facultyId) const;
};

#endif // UNIVERSITY_PORTAL_H
