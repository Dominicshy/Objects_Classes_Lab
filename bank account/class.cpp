#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "class.h"
using namespace std;




	// my defult constructor
	Bankaccount::Bankaccount(){
		accountHoldername = "unknown";
		balance = 0;
		accountNumber = "N/A";
		cout << "account not found " << endl;
	
	}
	
	
	
	// help save the name to bankaccount
	void Bankaccount::setname(std::string& newname) {
		accountHoldername = newname;
	}
	// help get the name to check if that account is right
	std::string Bankaccount::getname() const{

		return accountHoldername;
	}
	// idk how to use this or reat
	std::string Bankaccount::getNumber() const{

		return accountNumber;
	}
	double Bankaccount::getBalance() const {
		return balance;
	}
	// use to change the ballance
	void Bankaccount::deposit(double amount) {
		if (amount > 0) {
			balance += amount;
			cout << "Deposited $" << amount << endl;
			

		}
		else if (cin.fail()) {
			cin.clear();
			cin.ignore();
			cout << "try again" << endl;
		}
		else {
			cout << "amount must be a positive number" << endl;
		}
		

	};
	
	bool Bankaccount::withdraw(double amount) {
		
		
		if (amount <= 0) {
			cout << "amount must be positive" << endl;
			return false;
		
		}
		 else if (amount > balance) {
			cout << "Insufficent funds" << endl;
			return false;

		}
		else {
			balance -= amount;
			cout << "withdraw: $" << amount << endl;
			return true;
		}
		

	};





