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
#include "EmployeeManager.h"
#include <iostream>
#include <limits>

using namespace std;
class AdminManager
{
public:
	static void AdminMenu() {
		cout << "(1) Display Information\n";
		cout << "(2) Check Salary\n";
		cout << "(3) Edit Password\n";
		cout << "(4) Add New Employee\n";
		cout << "(5) Add New Client\n";
		cout << "(6) List All Employees\n";
		cout << "(7) List All Clients\n";
		cout << "(8) Search for an Employee\n";
		cout << "(9) Search for a Client\n";
		cout << "(10) Edit Employee Information\n";
		cout << "(11) Edit Client Information\n";
		cout << "(12) Back to Admin Menu\n";
		cout << "(13) Logout\n";
	}
	static void newEmployee(Admin *admin) {
		Employee employee;
		int id = FileHelper::getLastID("LEID.txt");
		employee.set_id(id+1);
		employee.set_name(Validatoin::enterName());
		employee.set_password(Validatoin::enterpassword());
		employee.set_salary(Validatoin::enterSalary());
		admin->addEmployee(employee);
		FileManager file;
		file.updateEmployee();
		cout << "\nEmployee is Added Successfully\n";
	}
	static void listAllEmployees(Admin* admin) {
		admin->listEmployee();
	}
	static void searchForEmployee(Admin* admin) {
		int id;
		cout << "Please Enter Your Employee`s ID \n";
		cin >> id;
		system("cls");
		if (admin->searchEmployee(id)==NULL) {
			cout << "Not found Employee`s ID \n";
		}
		else {
			admin->searchEmployee(id)->display_info();
		}
	}
	static void editEmployeeInfo(Admin* admin) {
		int id;
		cout << "Please Enter Your Employee`s ID \n";
		cin >> id;
		system("cls");
		if (admin->searchEmployee(id) == NULL) {
			cout << "Not found Employee`s ID \n";
		}
		else {
			admin->editEmployee(id, Validatoin::enterName(), Validatoin::enterpassword(), Validatoin::enterSalary());
			FileManager file;
			file.updateEmployee();
			cout << "\nEmployee Information is Edited Successfully\n";
		}
	}
	static Admin* login(int id, string password) {
		for (adminIt = allAdmins.begin(); adminIt != allAdmins.end(); adminIt++) {
			if(adminIt->get_id()==id&& adminIt->get_password() == password){
				return adminIt._Ptr;
			}
			else {
				return NULL;
			}
		}
	}
	static void back(Admin* admin) {

		AdminOptions(admin);
	}
	

	static bool AdminOptions(Admin* admin) {
		AdminMenu();
		int option;
		FileManager file;
		cout << "Enter your Option \n";
		try {

			cout << "Enter an option (integer): ";
			cin >> option;

		switch (option) {
		
		case 1:
			system("cls");
			admin->display_info();
			break;
		case 2:
			system("cls");
			cout << admin->get_salary() << endl;
			break;
		case 3:
			system("cls");
			ClientManager::updatePassword(admin);
			file.updateAdmin();
			break;
		case 4:
			system("cls");
			newEmployee(admin);
			file.updateEmployee();
			break;
		case 5:
			system("cls");
			EmployeeManager::newClient(admin);
			file.updateclient();
			break;
		case 6:
			system("cls");
			listAllEmployees(admin);
			break;
		case 7:
			system("cls");
			EmployeeManager::listAllClients(admin);
			break;
		case 8:
			system("cls");
			searchForEmployee(admin);
			break;
		case 9:
			system("cls");
			EmployeeManager::searchForClient(admin);
			break;
		case 10:
			system("cls");
			editEmployeeInfo(admin);
			break;
		case 11:
			system("cls");
			EmployeeManager::editClientInfo(admin);
			file.updateclient();
			break;
		case 12:
			system("cls");
			back(admin);
			break;
		case 13:
			system("cls");
			return false;
			break;
		default:
			system("cls");
			cout << "\nPlease Enter a Number Exists in the Menu\n";
			AdminOptions(admin);
			return 1;
			break;
		}
	}
		catch (exception e) {
			cout << e.what() << endl;
		}
		char flag = 'y';
		if (flag == 'y' || flag == 'Y') {
			cout << "\nDo you Want Another Operation?(Y/N)\n";
			cin >> flag;
			system("cls");
			if (flag == 'y' || flag == 'Y') {
				AdminOptions(admin);
			}
			else {
				return false;
			}
		}
		return true;
	}
};

