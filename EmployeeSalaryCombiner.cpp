#include <iostream>
using namespace std;

class EmployeeSalary
{
private:
    int salary;
public:
    //set salary
    void setSalary(int s)
    {
        salary = s;
    }

    //get salary
    int getSalary()
    {
        return salary;
    }

    //overload + operator to combine salaries of two employees
    EmployeeSalary operator+(EmployeeSalary second_employee)
    {       
        EmployeeSalary result;
        result.salary = salary + second_employee.salary;
        return result;
    }

    //overload > operator to compare salaries of two employees
    bool operator>(EmployeeSalary second_employee)
    {       
        if(salary > second_employee.salary)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

int main()
{
    EmployeeSalary emp1, emp2, total_salary;
    double salary1, salary2;

    cout << endl;
    cout << "Enter salary of employee 1: ";
    cin >> salary1;
    emp1.setSalary(salary1);

    cout << "Enter salary of employee 2: ";
    cin >> salary2;
    emp2.setSalary(salary2);

    //combine salaries of two employees
    total_salary = emp1 + emp2;
    cout << "Total salary of both employees: " << total_salary.getSalary() << endl;
    //compare salaries of two employees
    if(emp1 > emp2)
    {
        cout << "Employee 1 has a higher salary than Employee 2." << endl;
    }
    else if(emp2 > emp1)
    {
        cout << "Employee 2 has a higher salary than Employee 1." << endl;
    }
    else
    {       
         cout << "Both employees have the same salary." << endl;
    }
    cout << endl;

    return 0;
}

