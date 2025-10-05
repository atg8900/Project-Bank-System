#pragma once
#include <iostream>
#include <windows.h>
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
#include "AdminManager.h"
using namespace std;
class Screen
{
public:
	static void bankName() {
		cout << "\t\t@@@@@@@   @@@@@@@@ @@@@@@@   @@@@@@@@    @@@@@@@   @@@@@@@@  @@@@    @@  @@   @@\n";
		cout << "\t\t@@    @@  @@    @@ @@    @@  @@    @@    @@    @@  @@    @@  @@ @@   @@  @@  @@\n";
		cout << "\t\t@@@@@@@   @@    @@ @@    @@  @@@@@@@@    @@@@@@@   @@@@@@@@  @@  @@  @@  @@ @\n";
		cout << "\t\t@@    @@  @@    @@ @@    @@  @@    @@    @@    @@  @@    @@  @@   @@ @@  @@  @@\n";
		cout << "\t\t@@@@@@@   @@@@@@@@ @@@@@@@   @@    @@    @@@@@@@   @@    @@  @@    @@@@  @@   @@\n";
	}
	static void welcome() {
		system("Color 0e");
		cout << "\n\n\n\n\n\n";
		cout << "\t    @@       @@  @@@@@@@  @@      @@@@@@@  @@@@@@@@  @@@@    @@@@  @@@@@@@     @@@@@@@@  @@@@@@@@\n";
		cout << "\t    @@   @   @@  @@       @@      @@       @@    @@  @@  @  @  @@  @@		  @@	 @@    @@\n";
		cout << "\t    @@  @@@  @@  @@@@@@   @@      @@       @@    @@  @@   @@   @@  @@@@@@	  @@     @@    @@\n";
		cout << "\t    @@ @@ @@ @@  @@       @@      @@       @@    @@  @@        @@  @@             @@     @@    @@\n";
		cout << "\t    @@@     @@@  @@@@@@@  @@@@@@  @@@@@@@  @@@@@@@@  @@        @@  @@@@@@@        @@     @@@@@@@@\n\n\n";
		bankName();
		Sleep(4000);
		system("cls");
		system("Color 2e");
	}
	static void loginOptions() {
		cout << "(1) Admin\n";
		cout << "(2) Employee\n";
		cout << "(3) Client\n\n";
		cout << "Login as : \n";
	}
	static int loginAs() {
		loginOptions();
		int option;
		try {
			cin >> option;
			switch (option) {
			case 1:
				system("cls");
				return 1;
				break;
			case 2:
				system("cls");
				return 2;
				break;
			case 3:
				system("cls");
				return 3;
				break;
			default:
				system("cls");
				return loginAs();
				break;
			}
		}
		catch (exception e) {
			cout << e.what() << endl;
		}
	}
	static void invalid(int option) {
		system("cls");
		cout << "\nInvalid ID or Password\n";
		//return;هعدل حاجه هنا
		loginScreen(option);
	}
	static void logout() {
		system("cls");
		loginScreen(loginAs());
	}
	static void loginScreen(int option) {
		loginOptions();
		int id;
		string password;
		try {
			cout << "\nPlease Enter Your ID : ";
			cin >> id;
			cout << "\nPlease Enter Your Password : ";
			cin >> password;
			switch (option) {
			case 1:
				system("cls");
				if (AdminManager::login(id, password) != NULL) {
					while (AdminManager::AdminOptions(AdminManager::login(id, password)));
					logout();
				}
				else {
					invalid(1);
					break;
				}
			case 2:
				system("cls");
				if (EmployeeManager::login(id, password) != NULL) {
					while (EmployeeManager::employeeOptions(EmployeeManager::login(id, password)));
					logout();
				}
				else {
					invalid(2);
					break;
				}
			case 3:
				if (ClientManager::login(id, password) != NULL)
				{
					while (ClientManager::clientOptions(ClientManager::login(id, password)));
					logout();
				}
				else invalid(3);
				break;
			default:
				system("cls");
				loginOptions();
				break;
			}
		}
		catch (exception e) {
			cout << e.what() << endl;
		}
	}
		static void runApp() {
			FileManager f;
			f.getAllData();
			welcome();
			loginScreen(loginAs());
		}
};

