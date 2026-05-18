#include <iostream>
using namespace std;

class Employee
{
protected:
    string name;
    int id;
    double basicSalary;

public:
    Employee(string n, int i, double s)
    {
        name = n;
        id = i;
        basicSalary = s;
    }

    virtual double calculateMonthlySalary()
    {
        return basicSalary;
    }

    virtual double calculateYearlySalary()
    {
        return calculateMonthlySalary() * 12;
    }

    virtual double calculateBonus()
    {
        return calculateYearlySalary() * 0.15;
    }

    virtual void display()
    {
        cout << "\nEmployee Name: " << name;
        cout << "\nEmployee ID: " << id;
        cout << "\nMonthly Salary: " << calculateMonthlySalary();
        cout << "\nYearly Salary: " << calculateYearlySalary();
        cout << "\nYear End Bonus (15%): " << calculateBonus();
        cout << "\n-----------------------------------\n";
    }
};

class Manager : public Employee
{
private:
    double allowance;

public:
    Manager(string n, int i, double s, double a)
        : Employee(n, i, s)
    {
        allowance = a;
    }

    double calculateMonthlySalary()
    {
        return basicSalary + allowance;
    }
};

class Developer : public Employee
{
private:
    double overtime;

public:
    Developer(string n, int i, double s, double o)
        : Employee(n, i, s)
    {
        overtime = o;
    }

    double calculateMonthlySalary()
    {
        return basicSalary + overtime;
    }
};


class Intern : public Employee
{
private:
    double stipend;

public:
    Intern(string n, int i, double s, double st)
        : Employee(n, i, s)
    {
        stipend = st;
    }

    double calculateMonthlySalary()
    {
        return basicSalary + stipend;
    }
};

int main()
{
    
    Manager emp1("Madiha", 101, 80000, 15000);
    Developer emp2("Huzaifa", 102, 60000, 10000);
    Intern emp3("Ahad", 103, 25000, 5000);

    cout << "========= EMPLOYEE PAYROLL SYSTEM =========\n";

    emp1.display();
    emp2.display();
    emp3.display();

    return 0;
}
