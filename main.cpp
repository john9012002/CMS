#include <iostream>
#include <string>
#include <vector>
#include "Course.h"
#include "CourseRepository.h"
#include "CourseService.h"
#include "CourseController.h"

void displayMenu() {
    std::cout << "\nCMS Menu:\n";
    std::cout << "1. Add new course\n";
    std::cout << "2. Delete course\n";
    std::cout << "3. List all courses\n";
    std::cout << "4. Search courses\n";
    std::cout << "5. View course detail\n";
    std::cout << "6. Exit\n";
    std::cout << "Enter choice (1-6): ";
}

int main() {
    CourseRepository repo;
    CourseService service(repo);
    CourseController controller(service);

    while (true) {
        displayMenu();
        int choice;
        std::cin >> choice;
        std::cin.ignore(); // Clear the newline character

        if (choice == 6) break;

        switch (choice) {
            case 1: { // Add new course
                std::string id, name;
                std::cout << "Enter course ID: ";
                std::getline(std::cin, id);
                std::cout << "Enter course name: ";
                std::getline(std::cin, name);
                controller.addCourse(Course(id, name));
                std::cout << "Course added successfully!\n";
                break;
            }
            case 2: { // Delete course
                std::string id;
                std::cout << "Enter course ID to delete: ";
                std::getline(std::cin, id);
                controller.deleteCourse(id);
                std::cout << "Course deleted (if existed)!\n";
                break;
            }
            case 3: { // List all courses
                std::vector<Course> courses = controller.getAllCourses();
                if (courses.empty()) {
                    std::cout << "No courses available.\n";
                } else {
                    for (const auto& course : courses) {
                        std::cout << "ID: " << course.getId() << ", Name: " << course.getName() << "\n";
                    }
                }
                break;
            }
            case 4: { // Search courses
                std::string keyword;
                std::cout << "Enter search keyword: ";
                std::getline(std::cin, keyword);
                std::vector<Course> results = controller.searchCourses(keyword);
                if (results.empty()) {
                    std::cout << "No courses found.\n";
                } else {
                    for (const auto& course : results) {
                        std::cout << "ID: " << course.getId() << ", Name: " << course.getName() << "\n";
                    }
                }
                break;
            }
            case 5: { // View course detail
                std::string id;
                std::cout << "Enter course ID to view: ";
                std::getline(std::cin, id);
                Course course = controller.getCourseDetail(id);
                if (course.getId().empty()) {
                    std::cout << "Course not found.\n";
                } else {
                    std::cout << "ID: " << course.getId() << ", Name: " << course.getName() << "\n";
                }
                break;
            }
            default:
                std::cout << "Invalid choice, please try again.\n";
        }
    }

    std::cout << "Exiting CMS. Goodbye!\n";
    return 0;
}