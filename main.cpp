
#include <iostream>
#include <vector>
#include <string>
using namespace std;


template <class T>
class Student {
private:
    T id;
    string name;

public:
    Student(T i, string n) {
        id = i;
        name = n;
    }

    // Display student details
    void display() {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
        cout << "------------------------" << endl;
    }

    T getId() {
        return id;
    }
};

int main() {
    vector<Student<int>> students;
    int choice, id;
    string name;

    do {
        cout << "\n===== Student Management System =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Remove Student by ID" << endl;
        cout << "4. Search Student by ID" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            cout << "Enter Student ID: ";
            cin >> id;

            cout << "Enter Student Name: ";
            cin >> ws;
            getline(cin, name);

            students.push_back(Student<int>(id, name));

            cout << "Student added successfully!" << endl;
            break;
        }

        case 2: {
            if (students.empty()) {
                cout << "No students available!" << endl;
            } else {
                cout << "\nStudent List:" << endl;

                for (int i = 0; i < students.size(); i++) {
                    students[i].display();
                }
            }
            break;
        }

        case 3: {
            cout << "Enter Student ID to remove: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < students.size(); i++) {
                if (students[i].getId() == id) {
                    students.erase(students.begin() + i);
                    cout << "Student removed successfully!" << endl;
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Student not found!" << endl;
            }
            break;
        }

        case 4: {
            cout << "Enter Student ID to search: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < students.size(); i++) {
                if (students[i].getId() == id) {
                    cout << "\nStudent Found!" << endl;
                    students[i].display();
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Student not found!" << endl;
            }
            break;
        }

        case 5:
            cout << "Thank you! Exiting program." << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}
