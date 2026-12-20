#include <iostream>
#include <string>
using namespace std;

class Student // It's a good practice to start with a capital letter
{
private:
    // Define Attributes
    int id;
    int age;
    string name;
    int no_of_subjects;

private:
    int *gpa;
    string gf;

public:
    // constructor : Default constructor
    Student()
    {
        cout << "Student Default Constructor" << endl;
    }

public:
    // Parameterized constructor
    Student(int id, int age, string name, int no_of_subjects, float gpa, string gf)
    {
        cout << "Constructor is called" << endl;
        this->id = id;
        this->age = age;
        this->name = name;
        this->no_of_subjects = no_of_subjects;
        this->gpa = new int(gpa);
        this->gf = gf; // Private fields are accessbile within class, but not outside the class
    }

public:
    // Copy Constructor
    Student(const Student &srcobj) // srcobj is the object to be copied
    {
        // here this refers to the new object being created.
        cout << "Copy Constructor is called" << endl;
        this->id = srcobj.id;
        this->age = srcobj.age;
        this->name = srcobj.name;
        this->no_of_subjects = srcobj.no_of_subjects;
    }

    // setter
    void setGpa(float a)
    {
        *this->gpa = a;
    }

    // getter
    float getGpa() const
    {
        return *this->gpa;
    }

    int getAge() const
    {
        return this->age;
    }

    // Methods/ Functions
    void study()
    {
        // this keyword signifies that particular object
        cout << this->name << "Studies" << endl;
    }
    void sleep()
    {
        cout << this->name << "Student Sleeps" << endl;
    }
    void bunk()
    {
        cout << this->name << "Student bunks" << endl;
    }

private:
    void gfchatting()
    {
        cout << "Chatting with gf";
    }
    // Destructor
public:
    ~Student()
    {
        cout << "This is a default destructor" << endl;
    }
};

int main()
{
    Student A(1, 12, "Ranu", 5, 7.8, "Meenu");
    A.setGpa(6.7);
    cout<<A.getAge()<<endl;
}