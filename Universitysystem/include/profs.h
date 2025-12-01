#ifndef PROFS_H
#define PROFS_H

#include "person.h"

class Profs : public Person {
private:
    double Salary;
    string Course;

public:
    Profs();
    Profs(int id, string name, double salary, int age, string course);

    void setCourseName(string c);
    void setSalary(double s);
    string getCourseName() const;
    double getSalary() const;

    void displayInfo() const;
};

#endif // PROFS_H
