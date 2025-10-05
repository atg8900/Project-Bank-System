#pragma once
#include <iostream>
#include "Validatoin.h"
using namespace std;
class Person
{
protected:
	string name,password;
	int id;
public:
	Person() {
		id = 0;
	}
	Person(int id,string name , string password) {
		set_id(id);
		set_name(name);
		set_password(password);
	}
	void set_id(int id){
		this->id = id;
	}
	void set_name(string name) {
		if (Validatoin::valname(name)) {
			this->name = name;
		}
	}
	void set_password(string password) {
		if (Validatoin::valpassword(password)) {
			this->password = password;
		}

	}
	int get_id() {
		return this->id;
	}
	string get_name() {
		return this->name;
	}
	string get_password() {
		return this->password;
	}
	void print() {
		cout <<"ID : " << this->id<<endl;
		cout <<"Name : " << this->name<<endl;
		cout <<"Password : " << this->password<<endl;
	}
};

