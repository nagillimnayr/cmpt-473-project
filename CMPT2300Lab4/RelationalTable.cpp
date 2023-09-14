#include "RelationalTable.h"



RelationalTable::RelationalTable(double loadThreshold) : loadThresholds(0.5)
{
	// no field names???
	capacity = 97;
}

RelationalTable::RelationalTable(const string attNames[], int size, double loadThreshold) : loadThresholds(0.5), capacity(97)
{
	for (int i = 0; i < size; i++)
		fieldNames.push_back(attNames[i]);

	// create rows in table
	for (int i = 0; i < capacity; i++)
	{
		rows.push_back(make_pair(attNames[0], vector<string>(size-1)));
	}

}

void RelationalTable::addRow(const string values[], int size)
{
	if (size != fieldNames.size())
		throw runtime_error("Error: size of array must match number of field names...");
	
	int index = hash<string>() (values[0]) % capacity; 
	vector<string> rest;
	copy(values + 1, values + size, rest.begin());

	pair<string, vector<string>> p = make_pair(values[0], rest);
	// assuming spot is not occupied
	if(rows[index].first == "")
		rows[index] = p;
	else
	{
		for (int i = 1; i < capacity; i++)
		{
			index += i * i;
			if (rows[index].first == "")
			{
				rows[index] = p; 
				break;
			}
		}

	}
}

vector<string> RelationalTable::removeRow(const string& pkValue)
{
	int index = hash<string>()(pkValue);
	for (int i = 1; i < capacity; i++)
	{
		if (rows[index].first != "")
			return rows[index].second;
		else
			index += i * i;
	}
	return vector<string>(capacity); // empty vector

}

string RelationalTable::getValue(const string& pkValue, const string& fieldName)
{
	int index = hash<string>()(pkValue);
	int indexToAccess = 0;
	for (int i = 0; i < fieldNames.size(); i++)
	{
		if (fieldNames[i] == fieldName)
		{
			indexToAccess = i;
			break;
		}
		else
			throw runtime_error("Error: field name is not in the table");
	}
	for (int i = 1; i < capacity; i++)
	{
		if (rows[index].first == pkValue)
			return rows[index].second[indexToAccess];
		index += i * i;
	}
}

void RelationalTable::setValue(const string& pkValue, const string& fieldName, const string& fieldValue)
{
	int index = hash<string>()(pkValue);
	int indexToAccess = 0;
	for (int i = 0; i < fieldNames.size(); i++)
	{
		if (fieldNames[i] == fieldName)
		{
			indexToAccess = i;
			break;
		}
		else
			throw runtime_error("Error: field name is not in the table");
	}
	for (int i = 1; i < capacity; i++)
	{
		if (rows[index].first == pkValue)
		{
			rows[index].second[indexToAccess] = fieldValue;
			return;
		}
		index += i * i;
	}
}

int RelationalTable::getSize()
{
	return rows.size(); // return total capacity????
}

