#include <iostream>
#include <string>
using namespace std;

class Student // It's a good practice to start with a capital letter
{
public:
    // Define Attributes
    int id;
    int age;
    string name;
    int no_of_subjects;

    // constructor : Default constructor
    Student()
    {
        cout << "Student Default Constructor" << endl;
    }

    // Parameterized constructor
    Student(int id, int age, string name, int no_of_subjects)
    {
        cout << "Constructor is called" << endl;
        this->id = id;
        this->age = age;
        this->name = name;
        this->no_of_subjects = no_of_subjects;
    }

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
    // Destructor
    ~Student()
    {
        cout << "This is a default destructor" << endl;
    }
};

int main()
{
    // Student A; // Constructor is called at this point
    // A.id = 1;
    // A.age = 15;
    // A.name = "Ranu";
    // A.no_of_subjects = 6;

    // A.study();

    // Student B; // Constructor is called at this point
    // B.id = 2;
    // B.age = 15;
    // B.name = "Rahul";
    // B.no_of_subjects = 6;

    // B.bunk();

    Student A(1, 15, "Ranu", 6);
    Student B(2, 13, "Rahul", 6);
    Student C(3, 15, "Reena", 6);
    Student D(4, 15, "Ronaldo", 6);

    // cout << A.name << " " << A.age << endl;

    // A.bunk();
    // B.sleep();

    // Copy Constructor
    Student E = A;
    // Student C(A) --> This is another form of calling a copy constructor
    cout << E.name << " " << A.name << endl;

    // Dynamic allocation or student pointer. In this case, destructor is not called by default. 
    Student *F = new Student(1, 14, "babban", 7);
    cout << F->name << endl;
    cout << F->age << endl;
    return 0; // Destructor is called at this point for all the objects
}