#include "university_portal.h"

int main() {
    UniversityPortal portal;

    // Adding Students
    portal.addStudent(1, "AKM MUNTASIR UDDIN SHAWON");
    portal.addStudent(2, "NASRIN JAHAN ANUSHA");

    // Adding Faculty
    portal.addFaculty(101, "Dr. MOHAMMAD AMINUL ISLAM");
    portal.addFaculty(102, "Prof. SAKIB AL HASSAN");

    // Enrolling Students in Courses
    portal.enrollStudentInCourse(1, "Math 250");
    portal.enrollStudentInCourse(1, "CSE 225");
    portal.enrollStudentInCourse(2, "CSE 231");

    // Assigning Courses to Faculty
    portal.assignCourseToFaculty(101, "CSE 225");
    portal.assignCourseToFaculty(102, "CSE 231");

    // Displaying Courses
    portal.displayStudentCourses(1);
    portal.displayStudentCourses(2);

    portal.displayFacultyCourses(101);
    portal.displayFacultyCourses(102);

    // Dropping a Course for a Student
    portal.dropStudentFromCourse(1, "Math 101");
    portal.displayStudentCourses(1);

    return 0;
}
