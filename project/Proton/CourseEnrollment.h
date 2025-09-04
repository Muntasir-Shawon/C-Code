#ifndef COURSEENROLLMENT_H
#define COURSEENROLLMENT_H

#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>
#include <algorithm>

struct Course {
    std::string name;
    int credits;
    std::vector<int> sections;
};

void initializeCourses(std::unordered_map<std::string, Course>& courses);

bool enrollInCourse(const std::unordered_map<std::string, Course>& courses,
                    const std::string& courseCode, int section);

#endif // COURSEENROLLMENT_H

