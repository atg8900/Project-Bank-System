#pragma once
#include <iostream>
#include <fstream>
#include "Validatoin.h"
#include "Person.h"
#include "Parser.h"
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "FileManager.h"
#include "FileHelper.h"
#include <vector>
#include <iterator>
#include "ClientManager.h"
using namespace std;
class EmployeeManager
{
public:
	static void EmployeeMenu() {
		cout << "(1) Display Information\n";
		cout << "(2) Check Salary\n";
		cout << "(3) Edit Password\n";
		cout << "(4) Add New Client\n";
		cout << "(5) List All Clients\n";
		cout << "(6) Search for a Client\n";
		cout << "(7) Edit Client Information\n";
		cout << "(8) Back to Employee Menu\n";
		cout << "(9) Logout\n";
	}
	static void newClient(Employee* employee) {
		Client c;
		int id = FileHelper::getLastID("LCID.txt");
		c.set_id(id + 1);
		c.set_name(Validatoin::enterName());
		c.set_password(Validatoin::enterpassword());
		c.set_balance(Validatoin::enterBalance());
		employee->addClient(c);
		FileManager f;
		f.updateclient();
		cout << "Client update successfully \n";
	}
	static void listAllClients(Employee* employee) {
		employee->listClient();
	}
	static void searchForClient(Employee* employee){
		int id;
		cout << "Please Enter Client ID\n";
		cin >> id;
		if (employee->searchClient(id) == NULL) {
			cout << "Not foud this Client \n";
		}
		else {
			employee->searchClient(id)->display_info();
		}
	}
	static void editClientInfo(Employee* employee){
		cout << "Please Enter Client ID\n";
		int id;
		cin >> id;
		system("cls");
		if (employee->searchClient(id) == NULL) {
			cout << "\nClient is not Found\n";
		}
		else {
			string name = Validatoin::enterName();
			string password = Validatoin::enterpassword();
			double balance = Validatoin::enterBalance();
			employee->editClient(id, name, password, balance);
			FileManager f;
			f.updateclient();
			cout << "\nClient Information is Edited Successfully\n";
		}
	}
	static Employee* login(int id, string password) {
		for (employeeIt = allEmployees.begin(); employeeIt != allEmployees.end(); employeeIt++)
		{
			if (employeeIt->get_id() == id && employeeIt->get_password() == password) {
				return employeeIt._Ptr;
			}
			else {
				return NULL;
			}
		}
	}
	static void back(Employee* employee) {

		employeeOptions(employee);
	}
	static bool employeeOptions(Employee* employee) {
		EmployeeMenu();
		int option;
		Employee e;
		double amount=0.0;
		FileManager file;
		cout << "Enter your Option \n";
		try {
			cin >> option;
			switch (option) {
			case 1:
				system("cls");
				employee->display_info();
				break;
			case 2:
				system("cls");
				cout << employee->get_salary() << endl;
			case 3:
				system("cls");
				ClientManager::updatePassword(employee);
				file.updateEmployee();
				break;
			case 4:
				system("cls");
				newClient(employee);
				file.updateclient();
				break;
			case 5:
				system("cls");
				listAllClients(employee);
				break;
			case 6:
				system("cls");
				searchForClient(employee);
				break;
			case 7:
				system("cls");
				editClientInfo(employee);
				break;
			case 8:
				system("cls");
				back(employee);
				break;
			case 9:
				system("cls");
				return false;
				break;
			default:
				system("cls");
				cout << "\nPlease Enter a Number Exists in the Menu\n";
				back(employee);
				break;
			}
		}
		catch (exception e) {
			cout<<e.what() << endl;
		}
		char flag = 'y';
		if (flag == 'y' || flag == 'Y') {
			cout << "\nDo you Want Another Operation?(Y/N)\n";
			cin >> flag;
			system("cls");
			if (flag == 'y' || flag == 'Y') {
				employeeOptions(employee);
			}
			else {
				return false;
			}
		}
		return true;
	}

};

