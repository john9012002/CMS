#ifndef COURSE_CONTROLLER_H
#define COURSE_CONTROLLER_H

#include <vector>
#include "Course.h"
#include "CourseService.h"

class CourseController {
public:
    CourseController(CourseService& service);
    void addCourse(const Course& course);
    void deleteCourse(const std::string& courseId);
    std::vector<Course> getAllCourses();
    Course getCourseDetail(const std::string& courseId);
    std::vector<Course> searchCourses(const std::string& keyword);

private:
    CourseService& service;
};

#endif