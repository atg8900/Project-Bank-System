#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include "Validatoin.h"
#include "Person.h"
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "Parser.h"
#include "Parser.h"
class FileHelper
{
public:
	static void saveLastID(string lidfile, int id) {
		fstream lastid;
		lastid.open(lidfile, ios::out);
		lastid << id;
		lastid.close();
	}
	static int getLastID(string fileName) {
		int id;
		fstream file;
		file.open(fileName, ios::in);
		file >> id;
		file.close();
		return id;
	}
	//بضيف العميل ف الفايل 
	static void saveClient(Client c) {
		int id = getLastID("LCID.txt");
		fstream file;
		file.open("Client.txt", ios::app);
		file << id+1  << ";" << c.get_name() << ";" << c.get_password() << ";" << c.get_balance()<<endl;
		file.close();
		saveLastID("LCID.txt", id+1);
	}
	//بضيق موضف او ادمن في الفايل
	static void saveEmployee(string fileName, string lastIdFile, Employee e) {
			int id = getLastID(lastIdFile);
			id += 1;
			fstream file;
			file.open(fileName, ios::app);
			file << id << ";" << e.get_name() << ";" << e.get_password() << ";" << e.get_salary()<<endl;
			file.close();
			saveLastID(lastIdFile, id);
	}
	//هقرأ الداتا من الفايل واحطها في الفيكتور 
	static void getClients() {
		string line;
		ifstream file;
		file.open("Client.txt");
		while (getline(file,line)) {
			allClients.push_back(Parser::parseToClient(line));
		}
		file.close();
	}
	static void getEmployees() {
		string line;
		ifstream file;
		file.open("Employee.txt");
		while (getline(file, line)) {
			allEmployees.push_back(Parser::parseToEmployee(line));
		}
		file.close();
	}
	static void getAdmins(){
		string line;
		ifstream file;
		file.open("Admin.txt");
		while (getline(file, line)) {
			allAdmins.push_back(Parser::parseToAdmin(line));
		}
		file.close();
	}
	static void clearFile(string fileName, string lastIdFile) {
		fstream datafile, lastid;
		datafile.open(fileName, ios::out);
		datafile.close();
		lastid.open(lastIdFile, ios::out);
		lastid << 0;
		lastid.close();
	}

	
};

