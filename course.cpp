#include <iostream>
#include <vector>
using namespace std;

struct Student {
    char name[50];
    int id;
};

struct Course {
    char courseName[50];
    char courseCode[20];
    vector<Student> students;
};

int main() {
    int courseCount;
    cout << "Enter number of courses: ";
    cin >> courseCount;

    vector<Course> courses;

    for (int i = 0; i < courseCount; i++) {
        Course c;
        int studentCount;

        cout << endl << "Enter details for course " << i + 1 << endl;

        cout << "Course Name: ";
        cin >> c.courseName;

        cout << "Course Code: ";
        cin >> c.courseCode;

        cout << "Number of students: ";
        cin >> studentCount;

        for (int j = 0; j < studentCount; j++) {
            Student s;

            cout << "Student Name: ";
            cin >> s.name;

            cout << "Student ID: ";
            cin >> s.id;

            c.students.push_back(s);
        }

        courses.push_back(c);
    }

    cout << endl << "--- Course Enrollment Details ---" << endl;

    for (int i = 0; i < courses.size(); i++) {
        cout << endl << "Course Name: " << courses[i].courseName << endl;
        cout << "Course Code: " << courses[i].courseCode << endl;
        cout << "Enrolled Students:" << endl;

        for (int j = 0; j < courses[i].students.size(); j++) {
            cout << "Name: " << courses[i].students[j].name
                 << ", ID: " << courses[i].students[j].id << endl;
        }
    }

    return 0;
}

