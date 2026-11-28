#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include "class.h"
using namespace std;


int main() {
	// here us we i set up my bankaccount mangent it
	Bankaccount accountname;
	vector<Bankaccount> account;
	// my void set i use to save time and pain to put them inside my code
	void Menu(); 
	void fail();


	// my viar for my program
	double d;
	double w;
	int i;
	
	double k;
	int a;
	string id;
	string name;

	Menu();
	cin >> i;
	
	// we loop until they want to get out the program
	do {
		// where the use sign a account or log into it
		switch (i) {
		case 1:
			cout << "enter name" << endl;
			cin >> name;
			// where we get the name and add to the vector
			accountname.setname(name);

			account.push_back(Bankaccount(accountname));

			Menu();
			cin >> i;


			break;


		case 2:

			cout << "enter name" << endl;
			cin >> name;
			// here to look in vector to see how many and check each one for the name
			for (int j = 0; j < account.size(); j++) {

				id = to_string(j);
				Bankaccount account(name, id, accountname.getBalance());
				// when we get the name we can ask what they want to do
				if (accountname.getname() == name) {
					cout << "what do you want" << endl;
					cout << " 1 deposit" << endl;
					cout << " 2 withdraw" << endl;
					cout << " 3 exit account" << endl;
					cin >> a;
					// we loop until they want to get out the account
					do {

						switch (a) {
						case 1:
							// to add then amount to their account
							cout << " how much you want to deposit" << endl;
							cin >> d;
							account.deposit(d);

							cout << "what do you want" << endl;
							cout << " 1 deposit" << endl;
							cout << " 2 withdraw" << endl;
							cout << " 3 exit account" << endl;
							cin >> a;
							break;



						case 2:
							// where they withdraw the amount they need
							
							cout << " how much you want to withdraw" << endl;
							cin >> w;
							if (cin.fail()) {
								cin.clear();
								cin.ignore();
								cout << "try again" << endl;
								cin >> w;
							}
							account.withdraw(w);


							cout << "what do you want" << endl;
							cout << " 1 deposit" << endl;
							cout << " 2 withdraw" << endl;
							cout << " 3 exit account" << endl;
							cin >> a;
							break;


						case 3:
							// leave the account but not the program yet
							cout << "exit account" << endl;


							break;



						default:
							// if they do something outside the program can do we ask to do to again and not have the program breaking
							if (cin.fail()) {

								fail();

								cout << "what do you want" << endl;
								cout << " 1 deposit" << endl;
								cout << " 2 withdraw" << endl;
								cout << " 3 exit account" << endl;
								cin >> a;

								break;
							}
							else {
								cout << "invaild input try again" << endl;

								cout << "what do you want" << endl;
								cout << " 1 deposit" << endl;
								cout << " 2 withdraw" << endl;
								cout << " 3 exit account" << endl;
								cin >> a;
								break;
							}
						}
					} while (a != 3);

				}

			}

			Menu();
			cin >> i;
			break;

			// make the user to leave the program
		case 3:
			cout << "now exit program" << endl;
			break;
		default:
			if (cin.fail()) {
				cin.clear();
				cin.ignore();
				cout << "invaild input try again" << endl;
				Menu();
				cin >> i;
				break;
			}
			else {
				cout << "invaild input try again" << endl;
				Menu();
				cin >> i;
				break;
			}
		}




	} while (i != 3);
		return 0;
}
// here is where i set up my void function
void Menu() {
	cout << "1 for sign up" << endl;
	cout << "2 for log in" << endl;
	cout << "3 exit" << endl;

}
void fail() {
	
		cin.clear();
		cin.ignore();
		cout << "try again" << endl;
		
	
}

