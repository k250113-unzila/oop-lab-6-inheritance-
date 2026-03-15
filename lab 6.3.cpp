#include <iostream>
using namespace std;

// Base Class
class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) {
        name = n;
        age = a;
    }

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Student Class
class Student : public Person {
protected:
    int studentID;
    string gradeLevel;

public:
    Student(string n, int a, int id, string g)
        : Person(n, a) {
        studentID = id;
        gradeLevel = g;
    }

    void displayStudent() {
        cout << "Student ID: " << studentID << endl;
        cout << "Grade Level: " << gradeLevel << endl;
    }
};

// Teacher Class
class Teacher : public Person {
protected:
    string subject;
    int roomNumber;

public:
    Teacher(string n, int a, string sub, int room)
        : Person(n, a) {
        subject = sub;
        roomNumber = room;
    }

    void displayTeacher() {
        cout << "Subject: " << subject << endl;
        cout << "Room Number: " << roomNumber << endl;
    }
};

// GraduateStudent Class (Hybrid Inheritance)
class GraduateStudent : public Student, public Teacher {
public:
    GraduateStudent(string n, int a, int id, string g,
                    string sub, int room)
        : Student(n, a, id, g), Teacher(n, a, sub, room) {}

    void display() {
        cout << "Graduate Student Details:" << endl;

        Student::displayPerson();  // displaying name and age
        displayStudent();
        displayTeacher();
    }
};

int main() {

    // Creating GraduateStudent object
    GraduateStudent gs("Ali Khan", 24, 1023, "MS AI",
                       "Programming", 305);

    gs.display();

    return 0;
}
