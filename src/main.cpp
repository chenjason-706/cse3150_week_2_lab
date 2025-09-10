#include <iostream>
#include "parser.h"
#include <string>

using std::cout, std::cin, std::string, std::endl, std::getline;

int main() {
	string fullName, email;

	cout << "Enter full name (first and last) " << endl;
	getline(cin, fullName);

	cout << "Enter email address " << endl;
	getline(cin, email);

	string* firstName = new string;
	string* lastName = new string;

	StringUtils::parseName(fullName, firstName, lastName);
	string userName = StringUtils::getUsername(email);

	cout << "First Name: " << *firstName << endl;	
	cout << "Last Name: " << *lastName << endl;
	cout << "Username: " << userName << endl;

	delete firstName;
	delete lastName;

	return 0;

}	
