#include "ddataparser/ddataparser.hpp"


// Parses the given input string and returns a map of strings to vectors of strings.
std::unordered_map<std::string, std::vector<std::string>>
ddataparser::parse(const std::string& input)
{
	std::stringstream ss(input);
	std::string line;

	std::unordered_map<std::string, std::vector<std::string>> result;

	std::string currentKey = "";

	while (std::getline(ss, line))
	{
		// Empty lines are ignored
		if (line.empty())
		{
			continue;
		}

		// Comment Lines
		if (line.starts_with('#'))
		{
			continue;
		}

		std::string keyword = "";

		// Add Entries to the current Key
		if (line.size() >= 4 && line.substr(0, 4) == "    ")
		{	if (currentKey.empty())
			{
				throw std::runtime_error("Entry without a Key");
			}
			result[currentKey].push_back(line.substr(4));
			continue;
		}

		// for Keywords
		// Iterate by character in the Line
		for (auto c : line)
		{
			if (c == ':') 
			{
				currentKey = keyword;
				// Initialize the Vector for the current Key
				result[currentKey] = std::vector<std::string>();
				// Finish the While Loop after a :
				break;
			}
			else
			{
				// Add the Character to the Keyword
				keyword += c;
			}
		}
	}

	return result;
}


// Writes the given data to a string in the same format as the input.
std::string ddataparser::writedata(
	const std::unordered_map<std::string,
	std::vector<std::string>>& data
)
{
	std::stringstream ss;
	for (const auto& [key, values] : data)
	{
		ss << key << ":\n";
		for (const auto& value : values)
		{
			ss << "    " << value << "\n";
		}
	}
	return ss.str();
}
