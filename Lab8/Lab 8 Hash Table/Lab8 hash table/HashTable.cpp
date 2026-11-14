#include "HashTable.h"

int HashTable::computeHash(const string& data)
{
	int stringHash = 5381;

	for (int i = 0; i < data.length(); i++)
	{
		stringHash = (stringHash * 33) + data[i];
	}

	return stringHash % size;
}