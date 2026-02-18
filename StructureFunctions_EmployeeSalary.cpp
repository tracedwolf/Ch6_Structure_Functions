//Structure Functions: Employee Salary
#include <iostream>
using namespace std;

struct employee_record
{
	int employee_id;
	int salary;
};

void increase_salary(employee_record employee_copy, int bonus_amount);

int main()
{
	employee_record employee;
	int bonus = 0.00;
	
	cout << "Enter Employee ID: ";
	cin >> employee.employee_id;

	cout << "Enter salary: $";
	cin >> employee.salary;

	cout << "Enter bonus amount: $";
	cin >> bonus;

	cout << "----------------------\n";
	cout << "ID: " << employee.employee_id << endl;
	cout << "Salary: $" << employee.salary << endl;
	cout << "Bonus: $" << bonus << endl;
	cout << "----------------------\n";

	increase_salary(employee, bonus);
	cout << "Salary Before Bonus: $" << employee.salary << endl;

	return 0;

}

void increase_salary(employee_record employee_copy, int bonus_amount)
{
	employee_copy.salary += bonus_amount;
	cout << "Salary After Bonus: $" << employee_copy.salary << endl;
}
