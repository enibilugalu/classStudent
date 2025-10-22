#include <iostream>
#include <string>
using namespace std;

class Student
{
private:

    string name;
    string surname;
    int age;

public:
    void setName(const string& n) { name = n; }
    void setSurname(const string& s) { surname = s; }
    void setAge(int a) { age = a; }

    string getName() const { return name; }
    string getSurname() const { return surname; }
    int getAge() const { return age; }

    void print() const
    {
        cout << "name: " << name << endl;
        cout << "surname: " << surname << endl;
        cout << "age: " << age << endl;
    }

    Student(string n, string s, int a)
    {
        name = n;
        surname = s;
        age = a;
    }

    Student()
    {
        name = "empty";
        surname = "empty";
        age = 0;
    }
};

int main()
{
    Student student1("Petr", "Petrov", 14);
    student1.setName("Petr");
    student1.setSurname("Petrov");
    student1.setAge(14);

    Student student2("Alex", "Black", 15);
    Student* ptr = &student2;
    ptr->setName("Alex");
    ptr->setSurname("Black");
    ptr->setAge(15);

    Student student3("John", "Black", 13);
    Student student4("Elena", "Frolova", 16);

    string name, surname;
    int age;

    cout << "\nenter student6:\n";
    cout << "name: ";
    cin >> name;
    cout << "surname: ";
    cin >> surname;
    cout << "age: ";
    cin >> age;

    Student student5(name, surname, age);
    Student student6;
    cout << "\nStudent 1:\n";
    cout << "name: " << student1.getName() << endl;
    cout << "surname: " << student1.getSurname() << endl;
    cout << "age: " << student1.getAge() << endl;

    cout << "\nStudent 2:\n";
    cout << "name: " << student2.getName() << endl;
    cout << "surname: " << student2.getSurname() << endl;
    cout << "age: " << student2.getAge() << endl;

    cout << "\nStudent 3:\n";
    cout << "name: " << student3.getName() << endl;
    cout << "surname: " << student3.getSurname() << endl;
    cout << "age: " << student3.getAge() << endl;

    cout << "\nStudent 4:\n";
    cout << "name: " << student4.getName() << endl;
    cout << "surname: " << student4.getSurname() << endl;
    cout << "age: " << student4.getAge() << endl;

    cout << "\nStudent 5:\n";
    cout << "name: " << student5.getName() << endl;
    cout << "surname: " << student5.getSurname() << endl;
    cout << "age: " << student5.getAge() << endl;

    cout << "\nStudent 6:\n";
    cout << "name: " << student6.getName() << endl;
    cout << "surname: " << student6.getSurname() << endl;
    cout << "age: " << student6.getAge() << endl;

    return 0;
}
