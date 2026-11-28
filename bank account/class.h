#ifndef class_h
#define class_h
#include <string>

class Bankaccount {
public:
	// my defult constructor
	Bankaccount();
	// my parameterized constructor
	Bankaccount(std::string& n, std::string k , double b) : accountHoldername(n), accountNumber(k), balance(b) {}
	// help save the name to bankaccount
	void setname(std::string& newname) ;
	// help get the name to check if that account is right
	std::string getname() const ;
	// idk how to use this or reat
	std::string getNumber() const ;

	// use to change the ballance
	double getBalance() const;
	void deposit(double amount) ;

	bool withdraw(double amount) ;


private:
	std::string accountHoldername;
	std::string accountNumber;
	double balance;


};



#endif class_h
