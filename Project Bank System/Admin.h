#pragma once
#include <iostream>
#include "Validatoin.h"
#include "Person.h"
#include "Client.h"
#include "Employee.h"
#include <vector>
#include <iterator>
using namespace std;
class Admin : public Employee
{
public:
	Admin(){}
	Admin(int id, string name, string password, double salary) :Employee(id, name, password,salary) {
	}
	void addEmployee(Employee& employee) {

		allEmployees.push_back(employee);
	}

	Employee* searchEmployee(int id) {
		for (employeeIt = allEmployees.begin(); employeeIt != allEmployees.end(); employeeIt++)
		{
			if (employeeIt->get_id() == id) {
				return employeeIt._Ptr;
			}
		}
		return NULL;
	}
	void listEmployee() {
		for (employeeIt = allEmployees.begin(); employeeIt != allEmployees.end(); employeeIt++)
		{
			employeeIt->display_info();
		}
	}
	void editEmployee(int id, string name, string password, double salary) {
		searchEmployee(id)->set_name(name);
		searchEmployee(id)->set_password(password);
		searchEmployee(id)->set_salary(salary);
	}

};
static vector<Admin> allAdmins;
static vector<Admin>::iterator adminIt;
