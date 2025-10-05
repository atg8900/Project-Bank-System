#pragma once

#include <iostream>
#include <string>
using namespace std;
class Validatoin
{
public: 
	static bool valname(string name) {
		bool flag = true;
		if (name.length() >= 3 && name.length() <= 20) {
			for (int i = 0; i < name.length(); i++) {
				if ((name[i] >= 'a' && name[i] <= 'z') || (name[i] >= 'A' && name[i] <= 'Z') || name[i] == ' ') {
					flag = true;
				}
				else flag = false;
			}
		}
		else {
			cout << "the size of name must be >=3 and <=20\n";
			return false;
		}
			if (flag)return true;
			else {
				cout<< "the size of name must be >=5 and <=20\n";
				return false;
			}
		
	}
	static bool valpassword(string password) {
		if (password.length() >= 8 && password.length() <= 20) {
			return true;
		}
		else { 
			cout<< "the password must be >= 8 And <= 20\n";
			return false; }
	}
	static bool valbalance(double balance) {
		if (balance >= 1500)return true;
		else {
			cout << "Balance must be equal or above 1500 \n";
			return false;
		}
	}
	static bool valsalary(double salary) {
		if (salary >= 5000)return true;
		else {
			cout << "Salary must be equal or above 5000 \n";
			return false;
		}
	}
	static string enterpassword() {
		string password;
		cout << "Enter Your Password\n";
		cin >> password;
		while (!valpassword(password)) {
			cout << "\nthe password must be >= 8 And <= 20\n";
			cout << "Enter Your Password Again\n";
			cin >> password;
		}
		return password;
	}
	static string enterName() {

		string name;
		cout << "\nPlease Enter Your Name....\n";
		getline(cin>>ws, name); // Use getline to read the entire line of input
		while (!valname(name))
		{
			cout << "\nName Is Not Valid!\n";
			cout << "the size of name must be >=3 and <=20\n";
			cout << "\nPlease Enter a Valid Name...\n";
			getline(cin, name);
		}
		return name;
	}
	static double enterBalance() {
		double balance;
		cout << "\nPlease Enter Client's Balance....\n";
		cin >> balance;
		while (!valbalance(balance))
		{
			cout << "\nBalance Is Not Valid!\n";
			cout << "Minimum Balance is 1500 L.E.";
			cout << "\nPlease Enter a Valid Balance...\n";
			cin >> balance;
		}
		return balance;
	}
	static double enterSalary() {
		double salary;
		cout << "\nPlease Enter Employee's Salary....\n";
		cin >> salary;
		while (!valsalary(salary))
		{
			cout << "\nSalary Is Not Valid!\n";
			cout << "Minimum Salary is 5000 L.E.";
			cout << "\nPlease Enter a Valid Salary...\n";
			cin >> salary;
		}
		return salary;
	}
};

