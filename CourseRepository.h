#ifndef COURSE_REPOSITORY_H
#define COURSE_REPOSITORY_H

#include <vector>
#include "Course.h"

class CourseRepository {
public:
    void saveCourse(const Course& course);
    void deleteCourse(const std::string& courseId);
    std::vector<Course> findAll();
    Course findById(const std::string& courseId);
    std::vector<Course> findByKeyword(const std::string& keyword);

private:
    std::vector<Course> courses;
};

#endif