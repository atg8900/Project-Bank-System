#pragma once
#include <iostream>
#include <vector>
#include <iterator>
#include "Validatoin.h"
#include "Person.h"
using namespace std;
class Client :public Person
{
private:
	double balance;
public:
	Client() { balance = 0.0; }
	Client(int id, string name, string password,double balance) :Person(id,name,password){
		set_balance(balance);
	}
	void set_balance(double balance){
		if (Validatoin::valbalance(balance)) {
			this->balance = balance;
		}
		else {
			this->balance = 0.0;
		}
	}
	double get_balance() {
		return this->balance;
	}
	void deposit(double amount) {
		this->balance += amount;
	}
	void withdraw(double amount) {
		this->balance -= amount;
	}
	void transferTo(double amount, Client& recipient) {
		if (balance >= amount) {
			this->balance -= amount;
			recipient.balance += amount;
		}
		else cout << "Amount above Balance]\n";
	}
	void display_info() {
		print();
		cout << "Balance : " << this->balance << endl;
		cout << "============\n";
	}

};

static vector<Client> allClients;
static vector<Client>::iterator clientIt;
