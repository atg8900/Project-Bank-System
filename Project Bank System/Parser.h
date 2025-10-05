#pragma once
#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include "Validatoin.h"
#include "Person.h"
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
class Parser
{
public:
	static vector<string>split(string line) {
		string data;
		vector<string>all;
		stringstream ss(line);
		while (getline(ss, data, ';')) {
			all.push_back(data);
		}
		return all;
	}
	//هجيب الداتا من الفايل واقطعها وبعده اخزنها ف الكلاينت
	static Client parseToClient(string line) {
		vector<string>all=split(line);
		Client c;
		c.set_id(stoi(all[0]));
		c.set_name(all[1]);
		c.set_password(all[2]);
		c.set_balance(stod(all[3]));
		return c;
	}
	static Employee parseToEmployee(string line) {
		vector<string>all = split(line);
		Employee c;
		c.set_id(stoi(all[0]));
		c.set_name(all[1]);
		c.set_password(all[2]);
		c.set_salary(stod(all[3]));
		return c;
	}
	static Admin parseToAdmin(string line) {
		vector<string>all = split(line);
		Admin c;
		c.set_id(stoi(all[0]));
		c.set_name(all[1]);
		c.set_password(all[2]);
		c.set_salary(stod(all[3]));
		return c;
	}
	
};

