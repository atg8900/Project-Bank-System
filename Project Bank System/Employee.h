#pragma once
#include "Validatoin.h"
#include "Person.h"
#include "Client.h"
#include <vector>
#include <iterator>
using namespace std;
class Employee:public Person
{
protected:
	double salary;
public:
	Employee() { this->salary = 0.0; }
	Employee(int id, string name, string password, double salary) :Person(id, name, password){
		set_salary(salary);
	}
	void set_salary(double salary) {
		if (Validatoin::valsalary(salary)) {
			this->salary = salary;
		}
		else {
			this->salary = 0.0;
		}
	}
	double get_salary() {
		return this->salary;
	}
	void display_info() {
		print();
		cout << "Salary : " << this->salary << endl;
		cout << "================\n";
	}
	void addClient(Client& client) {
		allClients.push_back(client);
	}
	Client* searchClient(int id) {
		for (clientIt = allClients.begin(); clientIt != allClients.end(); clientIt++)
		{
			if (clientIt->get_id() == id) {
				return clientIt._Ptr;
			}
		}
		return NULL;
	}
	void listClient() {
		for (clientIt = allClients.begin(); clientIt != allClients.end(); clientIt++)
		{
			clientIt->display_info();
		}
	}
	void editClient(int id, string name, string password, double balance) {
		searchClient(id)->set_name(name);
		searchClient(id)->set_password(password);
		searchClient(id)->set_balance(balance);
	}

};
static vector<Employee> allEmployees;
static vector<Employee>::iterator employeeIt;

