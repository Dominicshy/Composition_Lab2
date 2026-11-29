#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include "class.h"
using namespace std;

static void printAccount(const Bankaccount& account) {
	cout << "name is " << account.getname() << " id: " << account.getNumber() << " has " << account.getBalance() << endl;
}
static Bankaccount createAccountFromInput() {
	string id;
	string name;
	double b;
	cout << "Enter id" << endl;
	cin >> id;


	cout << "Enter start balance " << endl;
	cin >> b;
	if (cin.fail()) {
		cin.clear();
		cin.ignore();
		cout << "try again" << endl;
	}

	// use for main and sub class to vector
	return Bankaccount(name, id, b), checkingaccount(name, id, b), savingaccount(name, id, b);
}

int main() {
	// here us we i set up my bankaccount mangent it
	void Menu();
	void fail();
	Bankaccount accountname;

	vector<Bankaccount> account;
	// use for the sub class
	vector<std::unique_ptr<Bankaccount>> checkaccount;
	vector<std::unique_ptr<Bankaccount>> saveaccount;

	\
		// my void set i use to save time and pain to put them inside my code



		// my viar for my program
		double d;
	double w;
	int i;
	int a;
	int k = 0;
	int p = 0;
	int l;
	int b = 0;
	string id;
	string name;
	// set up the type of the class with name we are using
	checkingaccount checkname(name, id, b);
	savingaccount savename(name, id, b);

	Menu();
	cin >> i;
	// we loop until they want to get out the program
	do {

		// where the use sign a account or log into it
		switch (i) {
		case 1:
			cout << "Enter name" << endl;
			cin >> name;



			createAccountFromInput();


			// where we get the name and add to the vector
			accountname.setname(name);
			account.push_back(Bankaccount(accountname));


			// where we get the name and add to the vector
			checkname.setname(name);
			checkaccount.push_back(std::make_unique<checkingaccount>(checkname));




			// where we get the name and add to the vector
			savename.setname(name);
			saveaccount.push_back(std::make_unique<savingaccount>(savename));
			Menu();
			cin >> i;

			break;




		case 2:
			// ask what type of account you want to use
			cout << "what account to log in" << endl;
			cout << "1 checking account" << endl;
			cout << "2 saving account" << endl;
			cout << "3 basic bankaccount" << endl;
			cin >> p;
			// if they input a letter
			if (cin.fail()) {
				cin.clear();
				cin.ignore();
				cout << "try again" << endl;
			}
			switch (p) {

			case 1:
				cout << "enter name" << endl;
				cin >> name;
				// use for checking account fuction and check if it right
				for (int j = 0; j < checkaccount.size(); j++) {
					if (checkname.getname() == name) {
						cout << "how much do you want to withdraw" << endl;
						cin >> l;
						if (cin.fail()) {
							cin.clear();
							cin.ignore();
							cout << "try again" << endl;
						}
						checkname.withdraw(l);

					}


				}
				break;
			case 2:
				cout << "enter name" << endl;
				cin >> name;

				// use for saveing account fuction and check if it right
				for (int j = 0; j < saveaccount.size(); j++) {
					if (savename.getname() == name) {
						cout << "check you balance" << endl;

						savename.calculateInterest();

					}

				}
				break;
			case 3:
				cout << "enter name" << endl;
				cin >> name;
				// here to look in vector to see how many and check each one for the name
				for (int j = 0; j < account.size(); j++) {

					id = to_string(j);
					Bankaccount account(name, id, accountname.getBalance());

					Bankaccount account2(account);
					account2 = account;

					account2 == account;
					if (account < account2) {
						cout << "first account to second account has the smaller balance" << endl;
					}
					if (account > account2) {
						cout << "first account to second account has the bigger balance" << endl;
					}
					// when we get the name we can ask what they want to do
					if (accountname.getname() == name) {
						cout << "what do you want" << endl;
						cout << " 1 deposit" << endl;
						cout << " 2 withdraw" << endl;
						cout << " 3 check account info" << endl;
						cout << " 4 exit account" << endl;
						cin >> a;

						// we loop until they want to get out the account
						do {

							switch (a) {
							case 1:
								// to add then amount to their account
								cout << " how much you want to deposit" << endl;
								cin >> d;
								account += d;


								cout << "what do you want" << endl;
								cout << " 1 deposit" << endl;
								cout << " 2 withdraw" << endl;
								cout << " 3 check account info" << endl;
								cout << " 4 exit account" << endl;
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
								account -= w;



								cout << "what do you want" << endl;
								cout << " 1 deposit" << endl;
								cout << " 2 withdraw" << endl;
								cout << " 3 check account info" << endl;
								cout << " 4 exit account" << endl;
								cin >> a;
								break;

							case 3:

								printAccount(account2);

								cout << "what do you want" << endl;
								cout << " 1 deposit" << endl;
								cout << " 2 withdraw" << endl;
								cout << " 3 check account info" << endl;
								cout << " 4 check transaction history" << endl;
								cout << " 5 exit account" << endl;
								cin >> a;
								break;

							case 4:
								// leave the account but not the program 
								account.printHistory();


								break;
							case 5:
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
						} while (a != 4);

					}

				}

			}




			Menu();
			cin >> i;
			break;

			// make the user to leave the program
		case 3:
		{
			Bankaccount* account1 = new Bankaccount();
			delete account1;
			Bankaccount* account2 = new Bankaccount();
			delete account2;

			cout << "now exit program" << endl;
			break;
		}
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


