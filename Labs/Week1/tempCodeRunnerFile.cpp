#include <iostream>
using namespace std;

double total_cgpa=0;
int student_count=0, faculty_count=0;

class Person
{
private:
    string name, cnic;
    int age;

public:
    // constructor
    Person()
    {
        name = "";
        age = 0;
        cnic = "";
    }

    // getter method
    void getter(string name, int age, string cnic)
    {
        this->name = name;
        this->age = age;
        this->cnic = cnic;
    }

    // display data
    void display()
    {
        cout << "Name : " << name
             << "\nAge : " << age
             << "\nCNIC : " << cnic << endl;
    }
};

// student class
class Student
{
private:
    string name, cnic, rollNumber, grade;
    int age, semester;
    double cgpa;

public:
    // constructor
    Student()
    {
        name = "";
        age = 0;
        cnic = "";
        rollNumber = "";
        cgpa = 0;
        semester = 0;
        grade = "";
    }

    // calculate grade
    string calculateGrade(double cgpa)
    {
        if (cgpa >= 3.5)
            return "A";
        else if (cgpa >= 3.0)
            return "B";
        else if (cgpa >= 2.5)
            return "C";
        else if (cgpa >= 2.0)
            return "D";
        else
            return "F";
    }

    // getter method
    void getter(string name, int age, string cnic, string rollNumber, double cgpa, int semester)
    {
        this->name = name;
        this->age = age;
        this->cnic = cnic;
        this->rollNumber = rollNumber;
        this->cgpa = cgpa;
        this->semester = semester;
        this->grade = calculateGrade(cgpa);

        student_count++;
        total_cgpa+=cgpa;
    }

    // display data
    void display()
    {
        cout << "Name: " << name
             << "\nAge: " << age
             << "\nCNIC: " << cnic
             << "\nRoll Number: " << rollNumber
             << "\nCGPA: " << cgpa
             << "\nSemester: " << semester
             << "\nLetter grade: " << grade << endl;
    }
};

class Faculty
{
private:
    string name, cnic, employeeId, department;
    int age;
    double monthlySalary, annualSalary;

public:
    // constructor
    Faculty()
    {
        name = "";
        age = 0;
        cnic = "";
        employeeId = "";
        monthlySalary = 0;
        annualSalary = 0;
        department = "";
    }

    // calculate annual salary
    double calculateAnnualSalary(double monthlySalary)
    {
        return monthlySalary * 12;
    }

    // getter method
    void getter(string name, int age, string cnic, string employeeId, double monthlySalary, string department)
    {
        this->name = name;
        this->age = age;
        this->cnic = cnic;
        this->employeeId = employeeId;
        this->monthlySalary = monthlySalary;
        this->annualSalary = calculateAnnualSalary(monthlySalary);
        this->department = department;

        faculty_count++;
    }

    // display data
    void display()
    {
        cout << "Name: " << name
             << "\nAge: " << age
             << "\nCNIC: " << cnic
             << "\nEmployee ID: " << employeeId
             << "\nDepartment: " << department
             << "\nMonthly Salary: " << monthlySalary
             << "\nAnnual Salary: " << annualSalary << endl;
    }
};
int main()
{
    cout<<"========== RIPHAH UNIVERSITY MANAGEMENT SYSTEM ==========\n\n";
    Student s1,s2;
    s1.getter("Fakhar Alam",19,"37301-5232118-3","72431",3.39,3);
    s2.getter("Ubaid Ullah",20,"37301-5232118-3","72438",3.5,3);

    cout<<"\n--- Student 1 ---\n";
    s1.display();
    cout<<"\n--- Student 2 ---\n";
    s2.display();
    
    Faculty f1,f2;
    f1.getter("Ahmed",31,"37301-5232118-3","72456",80000,"FC");
    f2.getter("Wasi-ul-Rahman",39,"37301-5232118-3","72456",70000,"Social Sciences");
    
    cout<<"\n--- Faculty 1 ---\n";
    f1.display();
    cout<<"\n--- Faculty 2 ---\n";
    f2.display();

    cout<<"\n---------------------------\n";
    cout<<"Total Students: "<<student_count
        <<"\nAverage CGPA: "<<total_cgpa/student_count
        <<"\nTotal Faculty: "<<faculty_count;
    cout<<"\n---------------------------\n";
}