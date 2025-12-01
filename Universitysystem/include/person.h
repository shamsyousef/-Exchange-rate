#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string full_name;
    string address;
    int ID;
    int phoneNum;
    int age;

public:
    Person();
    Person(string name, string add, int id, int num, int age);
    ~Person();

    void setFullName(string name);
    string getFullName() const;

    void setID(int id);
    int getID() const;

    void setPhoneNum(int num);
    int getPhoneNum() const;

    void setAge(int x);
    int getAge() const;

    void setAddress(string add);
    string getAddress() const;

    void display() const;
};

#endif // PERSON_H
