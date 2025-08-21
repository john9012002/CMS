#include "CourseController.h"

CourseController::CourseController(CourseService& service) : service(service) {}

void CourseController::addCourse(const Course& course) {
    service.createCourse(course);
}

void CourseController::deleteCourse(const std::string& courseId) {
    service.removeCourse(courseId);
}

std::vector<Course> CourseController::getAllCourses() {
    return service.getAllCourses();
}

Course CourseController::getCourseDetail(const std::string& courseId) {
    return service.getCourseById(courseId);
}

std::vector<Course> CourseController::searchCourses(const std::string& keyword) {
    return service.searchCourses(keyword);
}