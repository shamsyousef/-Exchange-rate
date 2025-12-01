#ifndef STUDENT_H
#define STUDENT_H

#include "person.h"


class Student : public Person { // student class with inheritance with person's class

//Declaring Student's attributes
private:
    int level;
    int studentId;
    char gender;
    string name;

public:
    Student(string n, string add, int id, int num, int age, int lvl, int sId, char gen);
    ~Student();

    // methods declaraation
    void setLevel(int lvl);
    int getLevel() const;

    void setId(int sId);
    int getId() const;

    void setGender(char gen);
    char getGender() const;

    void setName(string s);
    string getName() const;
};

#endif // STUDENT_H
