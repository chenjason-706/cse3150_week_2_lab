#include "parser.h"
#include <string>


using std::string;

namespace StringUtils {
	void parseName(const string& fullName, string* firstName, string* lastName) {
		
		size_t space_pos = fullName.find(' ');
        	*firstName = fullName.substr(0, space_pos);
        	*lastName = fullName.substr(space_pos + 1);
	}

	string getUsername(const string& email) {
	
		string username;
	        size_t username_pos = email.find('@');
	        username = email.substr(0, username_pos);
	        return username;
	}		
}


