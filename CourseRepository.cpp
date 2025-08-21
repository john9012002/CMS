#include "CourseRepository.h"

void CourseRepository::saveCourse(const Course& course) {
    courses.push_back(course);
    // Simulate INSERT INTO Courses (...)
}

void CourseRepository::deleteCourse(const std::string& courseId) {
    for (auto it = courses.begin(); it != courses.end(); ++it) {
        if (it->getId() == courseId) {
            courses.erase(it);
            break; // Simulate DELETE FROM Courses WHERE id = courseId
        }
    }
}

std::vector<Course> CourseRepository::findAll() {
    return courses; // Simulate SELECT * FROM Courses
}

Course CourseRepository::findById(const std::string& courseId) {
    for (const auto& course : courses) {
        if (course.getId() == courseId) {
            return course; // Simulate SELECT * FROM Courses WHERE id = courseId
        }
    }
    return Course("", ""); // Return empty course if not found
}

std::vector<Course> CourseRepository::findByKeyword(const std::string& keyword) {
    std::vector<Course> result;
    for (const auto& course : courses) {
        if (course.getName().find(keyword) != std::string::npos) {
            result.push_back(course); // Simulate SELECT * FROM Courses WHERE name LIKE '%keyword%'
        }
    }
    return result;
}