#include "Profs.h"

Profs::Profs() {}

Profs::Profs(int id, string name, double salary, int age, string course) :
    Person(name, "", id, 0, age), Salary(salary), Course(course) {}

void Profs::setCourseName(string c) {
    Course = c;
}

void Profs::setSalary(double s) {
    Salary = s;
}

string Profs::getCourseName() const {
    return Course;
}

double Profs::getSalary() const {
    return Salary;
}

void Profs::displayInfo() const {
    cout << "-----------------------------------\n";
    cout << "Name: " << getFullName() << endl;
    cout << "ID: " << getID() << endl;
    cout << "Age: " << getAge() << endl;
    cout << "Salary: " << Salary << endl;
    cout << "Course: " << Course << endl;
    cout << "-----------------------------------\n";
}
