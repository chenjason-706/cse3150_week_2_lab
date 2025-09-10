#ifndef PARSER_H
#define PARSER_H

#include <string>

using std::string;

namespace StringUtils {
	void parseName(const std::string& fullName, std::string* firtsName, std::string* lastName);
	
	string getUsername(const std::string& email);
}

#endif
