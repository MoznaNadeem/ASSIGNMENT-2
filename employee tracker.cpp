#include <iostream>
#include <vector>
using namespace std;

struct Employee {
    char name[50];
    int age;
    vector<char*> skills;
};

int main() {
    int n;
    cout << "Enter number of employees: ";
    cin >> n;

    vector<Employee> employees;

    for (int i = 0; i < n; i++) {
        Employee emp;
        int skillCount;

        cout << endl << "Enter details for employee " << i + 1 << endl;

        cout << "Name: ";
        cin >> emp.name;

        cout << "Age: ";
        cin >> emp.age;

        cout << "Number of skills: ";
        cin >> skillCount;

        for (int j = 0; j < skillCount; j++) {
            char* skill = new char[30];
            cout << "Enter skill " << j + 1 << ": ";
            cin >> skill;
            emp.skills.push_back(skill);
        }

        employees.push_back(emp);
    }

    cout << endl << "--- Employee Details ---" << endl;

    for (int i = 0; i < employees.size(); i++) {
        cout << endl << "Employee " << i + 1 << endl;
        cout << "Name: " << employees[i].name << endl;
        cout << "Age: " << employees[i].age << endl;
        cout << "Skills: ";

        for (int j = 0; j < employees[i].skills.size(); j++) {
            cout << employees[i].skills[j] << " ";
        }
        cout << endl;
    }

    return 0;
}

