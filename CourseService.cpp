#include "CourseService.h"

CourseService::CourseService(CourseRepository& repo) : repository(repo) {}

void CourseService::createCourse(const Course& course) {
    repository.saveCourse(course);
}

void CourseService::removeCourse(const std::string& courseId) {
    repository.deleteCourse(courseId);
}

std::vector<Course> CourseService::getAllCourses() {
    return repository.findAll();
}

Course CourseService::getCourseById(const std::string& courseId) {
    return repository.findById(courseId);
}

std::vector<Course> CourseService::searchCourses(const std::string& keyword) {
    return repository.findByKeyword(keyword);
}