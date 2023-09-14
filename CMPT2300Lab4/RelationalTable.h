#ifndef RELATIONALTABLE_H
#define RELATIONALTABLE_H

#include <vector>
#include <utility>
#include <iostream>
#include <string>
#include <stdexcept>
#include <functional>

using namespace std;

class RelationalTable {

public:
	RelationalTable(double loadThreshold = 0.5); // default constructor
	RelationalTable(const string attNames[], int size, double loadThreshold = 0.5);
	void addRow(const string values[], int size);
	vector<string> removeRow(const string& pkValue);
	void setValue(const string& pkValue, const string& fieldName, const string& fieldValue);
	string getValue(const string& pkValue, const string& fieldName);
	void addField(const string& fieldName);
	void removeField(const string& fieldName);
	int getSize();

private:
	vector<string> fieldNames;
	vector<pair<string, vector<string>>> rows;
	int capacity;
	const double loadThreshold;
	// rehash function
	// makes new row vector, perfrom addRow on every element in table.
};

#endif // !RELATIONALTABLE_H
