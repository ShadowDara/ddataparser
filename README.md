# ddataparser

a data parser for a List of data, which can be
used to parse data from a List of data, and
return a List of data.

## Data

```
samu:
	füße
	haare
	wasser
Edwina:
	geld
	handys
	planzen
```

This will be parsed to a List of data,
which can be used to access the
data in a structured way.

```c++
std::unordered_map<std::string, std::vector<std::string>>
```

## Usage with CMake

add to your CMakeLists.txt

```cmake
add_subdirectory("arrayparser")
target_link_libraries(ArrayParserDemo PRIVATE arrayparser)
```

and copy the the `arrayparser Directory`

## Benchmark

Debug Mode
```
Keys parsed: 1 Values: 100
Total input size: 1196 bytes
Time: 0.0004756 seconds
Keys parsed: 10 Values: 100
Total input size: 11960 bytes
Time: 0.0054076 seconds
Keys parsed: 100 Values: 100
Total input size: 119690 bytes
Time: 0.0426044 seconds
Keys parsed: 1000 Values: 100
Total input size: 1197890 bytes
Time: 0.684051 seconds
Keys parsed: 10000 Values: 100
Total input size: 11988890 bytes
Time: 3.71112 seconds
Keys parsed: 100000 Values: 100
Total input size: 119988890 bytes
Time: 39.6539 seconds

Keys parsed: 100 Values: 1
Total input size: 1790 bytes
Time: 0.000755 seconds
Keys parsed: 100 Values: 10
Total input size: 11690 bytes
Time: 0.0056068 seconds
Keys parsed: 100 Values: 100
Total input size: 119690 bytes
Time: 0.0431153 seconds
Keys parsed: 100 Values: 1000
Total input size: 1289690 bytes
Time: 0.367889 seconds
Keys parsed: 100 Values: 10000
Total input size: 13889690 bytes
Time: 3.63425 seconds
Keys parsed: 100 Values: 100000
Total input size: 148889690 bytes
Time: 40.7827 seconds
```

Release Mode

```
Keys parsed: 1 Values: 100
Total input size: 1196 bytes
Time: 2.68e-05 seconds
Keys parsed: 10 Values: 100
Total input size: 11960 bytes
Time: 0.0002432 seconds
Keys parsed: 100 Values: 100
Total input size: 119690 bytes
Time: 0.0034661 seconds
Keys parsed: 1000 Values: 100
Total input size: 1197890 bytes
Time: 0.0212705 seconds
Keys parsed: 10000 Values: 100
Total input size: 11988890 bytes
Time: 0.201242 seconds
Keys parsed: 100000 Values: 100
Total input size: 119988890 bytes
Time: 1.88775 seconds

Keys parsed: 100 Values: 1
Total input size: 1790 bytes
Time: 9.1e-05 seconds
Keys parsed: 100 Values: 10
Total input size: 11690 bytes
Time: 0.000752 seconds
Keys parsed: 100 Values: 100
Total input size: 119690 bytes
Time: 0.0018568 seconds
Keys parsed: 100 Values: 1000
Total input size: 1289690 bytes
Time: 0.0158285 seconds
Keys parsed: 100 Values: 10000
Total input size: 13889690 bytes
Time: 0.167099 seconds
Keys parsed: 100 Values: 100000
Total input size: 148889690 bytes
Time: 1.92237 seconds
```
