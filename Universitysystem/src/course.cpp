#include "course.h"

COURSE::COURSE() {}

COURSE::COURSE(int id, string name, int credit) : Id(id), Name(name), Credithours(credit) {}

int COURSE::getid() const {
    return Id;
}

int COURSE::getcredithours() const {
    return Credithours;
}

string COURSE::getname() const {
    return Name;
}

void COURSE::setid(int id) {
    Id = id;
}

void COURSE::setcredithours(int credit) {
    Credithours = credit;
}

void COURSE::setname(string name) {
    Name = name;
}

void COURSE::enrollStudent(Student* student) { // method to enroll students to course
    if (numEnrolledStudents < MAX_STUDENTS) {
        enrolledStudents[numEnrolledStudents++] = student;
    } else {
        cout << "Maximum students limit reached for course " << Id << endl;
    }
}

void COURSE::displayEnrolledStudents() const { // displaying course informations
    cout << "Enrolled Students for course " << Name << " (" << Id << "):" << endl;
    for (int i = 0; i < numEnrolledStudents; ++i) {
        cout << "- " << enrolledStudents[i]->getName() << endl;
    }
}
