#ifndef COURSE_SERVICE_H
#define COURSE_SERVICE_H

#include <vector>
#include "Course.h"
#include "CourseRepository.h"

class CourseService {
public:
    CourseService(CourseRepository& repo);
    void createCourse(const Course& course);
    void removeCourse(const std::string& courseId);
    std::vector<Course> getAllCourses();
    Course getCourseById(const std::string& courseId);
    std::vector<Course> searchCourses(const std::string& keyword);

private:
    CourseRepository& repository;
};

#endif