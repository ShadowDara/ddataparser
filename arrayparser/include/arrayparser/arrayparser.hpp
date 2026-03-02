// Header file for the ArrayParser library
//
// samu:
//	   füße
//	   haare
//	   wasser
// Edwina:
//	   geld
//	   handys
//	   planzen
//
// This will be parsed into to 2 maps of strings to vectors of
// strings, one for each person. The first map will have the key
// "samu" and the value will be a vector containing "füße",
// "haare", and "wasser". The second map will have the key
// "Edwina" and the value will be a vector containing "geld",
// "handys", and "planzen".
//
//
// TODO
// Rename the Lib to ddataparser!
//


#pragma once

#include <string>
#include <vector>
#include <unordered_map>
#include <sstream>
#include <string_view>


namespace arrayparser
{
	// Parses the given input string and returns a map of strings to vectors of strings.
	std::unordered_map<std::string, std::vector<std::string>>
		parse(const std::string& input);

	// Writes the given data to a string in the same format as the input.
	std::string writedata(
		const std::unordered_map<std::string, std::vector<std::string>>& data
	);
}
