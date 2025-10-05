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
using namespace std;
class ClientManager
{
public:
	static void ClientMenu() {
		cout << "(1) Check Balance\n";
		cout << "(2) Withraw\n";
		cout << "(3) Deposit\n";
		cout << "(4) Transfer Amount\n";
		cout << "(5) Edit Password\n";
		cout << "(6) Display Information\n";
		cout << "(7) Back to Client Menu\n";
		cout << "(8) Logout\n";
	}
	static void updatePassword(Person* person) {
		person->set_password(Validatoin::enterpassword());
		cout << "\nPassword is edited successfully!\n";
	}
	static Client* login(int id, string password) {
		for (clientIt = allClients.begin(); clientIt != allClients.end(); clientIt++)
		{
			if (clientIt->get_id() == id && clientIt->get_password() == password) {
				return clientIt._Ptr;
			}
		}
		return NULL;
	}
	static void back(Client* client) {
		clientOptions(client);
	}
	static bool clientOptions(Client* client) {
		ClientMenu();
		int option;
		Employee e;
		double amount;
		FileManager file;
		cout << "Enter your Option \n";
		try {
			cin >> option;
			switch (option) {
			case 1:
				system("cls");
				cout << client->get_balance() << endl;
				break;
			case 2:
				system("cls");
				cout << "\nPlease enter your Amount\n";
				cin >> amount;
				client->withdraw(amount);
				file.updateclient();
				break;
			case 3:
				system("cls");
				cout << "\nPlease enter your Amount\n";
				cin >> amount;
				client->deposit(amount);
				file.updateclient();
				break;
			case 4:
				system("cls");
				cout << "\nPlease enter ID to transfer to another Account \n";
				int id;
				cin >> id;
				while (e.searchClient(id) == NULL) {
					cout << "Invalid ID\n";
					cout << "Please Enter ID Again \n";
					cin >> id;
				}
				cout << "Coreect ID\n";
				cout << "\nPlease enter amount to transfer to another Account \n";
				cin >> amount;
				client->transferTo(amount, *e.searchClient(id));
				file.updateclient();
				break;
			case 5:
				system("cls");
				updatePassword(client);
				file.updateclient();
				break;
			case 6:
				system("cls");
				client->display_info();
				break;
			case 7:
				system("cls");
				back(client);
				break;
			case 8:
				system("cls");
				return false;
				break;
			default:
				system("cls");
				cout << "\nPlease Enter a Number Exists in the Menu\n";
				back(client);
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
				clientOptions(client);
			}
			else {
				return false;
			}
		}
		return true;

	}
};

