#pragma once
#include <iostream>
#include <fstream>
#include "Validatoin.h"
#include "Person.h"
#include "Parser.h"
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "FileHelper.h"
#include "DataSourceInterface.h"
#include <vector>
#include <iterator>
using namespace std;   
class FileManager : public DataSourceInterface
{
public:
	void addClient(Client client) {
		FileHelper::saveClient(client);
	}
	void addEmployee(Employee employee) {
		FileHelper::saveEmployee("Employee.txt", "LEID.txt", employee);
	}
	void addAdmin(Admin admin) {
		FileHelper::saveEmployee("Admin.txt", "LAID.txt", admin);
	}
	void getAllClients() {
		FileHelper::getClients();
	}
	void getAllEmployees() {
		FileHelper::getEmployees();
	}
	void getAllAdmins() {
		FileHelper::getAdmins();
	}
	// Client.txt     Employee.txt     Admin.txt  LCID.txt   LAID.txt  LEID.txt
	void removeAllClients() {
		FileHelper::clearFile("Client.txt", "LCID.txt");
	}
	void removeAllEmployees() {
		FileHelper::clearFile("Employee.txt", "LEID.txt");
	}
	void removeAllAdmins() {
		FileHelper::clearFile("Admin.txt", "LAID.txt");
	}
	void updateclient() {
		removeAllClients();
		for (clientIt = allClients.begin(); clientIt != allClients.end(); clientIt++)
		{
			addClient(*clientIt);
		}
	}
	void updateEmployee() {
		removeAllEmployees();
		for (employeeIt = allEmployees.begin(); employeeIt != allEmployees.end(); employeeIt++)
		{
			addEmployee(*employeeIt);
		}
	}
	void updateAdmin() {
		removeAllAdmins();
		for (adminIt = allAdmins.begin(); adminIt != allAdmins.end(); adminIt++)
		{
			addAdmin(*adminIt);
		}

	}
	void getAllData() {
		getAllClients();
		getAllEmployees();
		getAllAdmins();
	}


};

