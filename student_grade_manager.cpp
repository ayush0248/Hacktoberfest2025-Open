#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
private:
    string name;
    vector<int> grades;

public:
    Student(string studentName) {
        name = studentName;
    }

    void addGrade(int grade) {
        grades.push_back(grade);
    }

    double getAverage() const {
        if (grades.empty()) return 0.0;
        double sum = 0;
        for (int grade : grades) {
            sum += grade;
        }
        return sum / grades.size();
    }

    void displayInfo() const {
        cout << "Student: " << name << endl;
        cout << "Grades: ";
        for (int grade : grades) {
            cout << grade << " ";
        }
        cout << "\nAverage: " << getAverage() << "\n";
    }
};

int main() {
    vector<Student> students;
    int choice;

    while (true) {
        cout << "\n--- Student Grade Manager ---\n";
        cout << "1. Add Student\n";
        cout << "2. Add Grade to Student\n";
        cout << "3. Show All Students\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            string name;
            cin.ignore();
            cout << "Enter student name: ";
            getline(cin, name);
            students.emplace_back(name);
            cout << "Student added successfully!\n";
        } 
        else if (choice == 2) {
            if (students.empty()) {
                cout << "No students available. Add a student first.\n";
                continue;
            }
            
            cout << "Select student index:\n";
            for (size_t i = 0; i < students.size(); i++) {
                cout << i + 1 << ". " << students[i].getAverage() << " (avg) student\n";
            }

            int index;
            cout << "Enter index: ";
            cin >> index;

            if (index < 1 || index > (int)students.size()) {
                cout << "Invalid index.\n";
                continue;
            }

            int grade;
            cout << "Enter grade to add: ";
            cin >> grade;
            students[index - 1].addGrade(grade);
            cout << "Grade added.\n";
        } 
        else if (choice == 3) {
            if (students.empty()) {
                cout << "No students to display.\n";
                continue;
            }
            for (const auto& student : students) {
                student.displayInfo();
                cout << "-----------------\n";
            }
        } 
        else if (choice == 4) {
            cout << "Exiting...\n";
            break;
        } 
        else {
            cout << "Invalid option. Try again.\n";
        }
    }

    return 0;
}
