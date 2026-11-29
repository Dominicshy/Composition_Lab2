#ifndef class_h
#define class_h
#include <string>

class Bankaccount {
public:
	// my defult constructor
	Bankaccount();
	// my parameterized constructor
	Bankaccount(std::string& n, std::string k, double b) : accountHoldername(n), accountNumber(k), balance(b) {}
	Bankaccount(const Bankaccount& other);
	Bankaccount& operator=(const Bankaccount& other);
	virtual ~Bankaccount();
	Bankaccount& operator+=(double amount);
	Bankaccount& operator-=(double amount);
	bool operator==(const Bankaccount& other) const;
	bool operator<(const Bankaccount& other) const;
	bool operator>(const Bankaccount& other) const;



	// help save the name to bankaccount
	void setname(std::string& newname);

	// help get the name to check if that account is right
	std::string getname() const;
	// idk how to use this or reat
	std::string getNumber() const;

	// use to change the ballance
	double getBalance() const;
	void deposit(double amount);

	virtual bool withdraw(double amount);

 // the whole history they have done with that account
	void printHistory();
	


protected:
	void updatebalance(double amount);
	

private:
	std::string accountHoldername;
	std::string accountNumber;
	double balance;
	
	// add to make a list of each action for each accout type
	std::vector<Transaction> transactionHistory;
};
// sub-account of the main one
class checkingaccount : public Bankaccount {
private:
	double transactionFee;
	// use base account with one we add for only this class
public:
	checkingaccount(std::string& n, std::string k, double b, double fee = 5) : Bankaccount(n, k, b), transactionFee(fee) {}

	bool withdraw(double amount) override;

};
//sub-account of the main one
class savingaccount : public Bankaccount {
private:
	double interestRate;
	// use the base account with one add for this class only
public:
	savingaccount(std::string& n, std::string k, double b, double rate = 1.4) :Bankaccount(n, k, b), interestRate(rate) {};

	void calculateInterest();

};
// for the transaction in each account
class Transaction {
	// the vair for it
	string type;
	double amount;
	string timestamp;
public:
	// controerf of it
	Transaction(string type, double amount, string timestamp) : type(type), amount(amount), timestamp(timestamp) {};
	// the getter
	std::string gettype();
	double getamount();
	std::string gettimestamp();

};
#endif class_h


