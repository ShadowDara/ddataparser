// ArrayParser.cpp: Definiert den Einstiegspunkt für die Anwendung.
//

#include <iostream>
#include <chrono>
#include <string>
#include <sstream>

#include <arrayparser/arrayparser.hpp>


void makeBenchmarkArrayParser(int keyCount, int valuesPerKey)
{
	// 🔹 Eingabe erzeugen
	std::string input;
	input.reserve(keyCount * valuesPerKey * 20); // vermeidet Reallocations

	for (int i = 0; i < keyCount; ++i)
	{
		input += "key" + std::to_string(i) + ":\n";

		for (int j = 0; j < valuesPerKey; ++j)
		{
			input += "    value" + std::to_string(j) + "\n";
		}
	}

	// 🔹 Zeit messen
	auto start = std::chrono::high_resolution_clock::now();

	auto result = arrayparser::parse(input);

	auto end = std::chrono::high_resolution_clock::now();
	std::chrono::duration<double> elapsed = end - start;

	// 🔹 Ausgabe
	std::cout << "Keys parsed: " << result.size()
		<< " Values: " << valuesPerKey << "\n";
	std::cout << "Total input size: " << input.size() << " bytes\n";
	std::cout << "Time: " << elapsed.count() << " seconds\n";
}


int main()
{
	std::string text =
		"samu:\n"
		"    füße\n"
		"    haare\n"
		"    wasser\n"
		"Edwina:\n"
		"    geld\n"
		"    handys\n"
		"    planzen\n"
	;

	std::cout << text << std::endl;

	auto result = arrayparser::parse(text);

	std::cout << "Parsed data:\n";

	for (const auto& pair : result) {
		std::cout << pair.first << ": ";

		for (const auto& value : pair.second) {
			std::cout << value << " ";
		}

		std::cout << "\n";
	}

	auto r2 = arrayparser::writedata(result);

	std::cout << "\nReconstructed input:\n" << r2 << std::endl;

	std::cout << "\n\n--- Benchmarking ---\n\n";

	makeBenchmarkArrayParser(1, 100);
	makeBenchmarkArrayParser(10, 100);
	makeBenchmarkArrayParser(100, 100);
	makeBenchmarkArrayParser(1000, 100);
	makeBenchmarkArrayParser(10000, 100);
	makeBenchmarkArrayParser(100000, 100);

	makeBenchmarkArrayParser(100, 1);
	makeBenchmarkArrayParser(100, 10);
	makeBenchmarkArrayParser(100, 100);
	makeBenchmarkArrayParser(100, 1000);
	makeBenchmarkArrayParser(100, 10000);
	makeBenchmarkArrayParser(100, 100000);

	return 0;
}
