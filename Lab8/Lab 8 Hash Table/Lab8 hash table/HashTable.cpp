#include "HashTable.h"
#include "WordEntry.h"

int HashTable::computeHash(const string& data)
{
	int stringHash = 5381;

	for (int i = 0; i < data.length(); i++)
	{
		stringHash = (stringHash * 33) + data[i];
	}

	return stringHash % size;
}

bool HashTable::contains(const string& data)
{
    if (size == 0)
    {
        return false;
    }

    //find data bucket location
    int bucketLoc = computeHash(data);

    for (int i = 0; i < hashTable[bucketLoc].size(); i++)
    {
        if (hashTable[bucketLoc][i].getWord() == data)
        {
            return true;
        }
    }
    return false;
}

double HashTable::getAverage(const string& data)
{
    int bucketLoc = computeHash(data);

    for (int i = 0; i < hashTable[bucketLoc].size(); i++)
    {
        if (hashTable[bucketLoc][i].getWord() == data)
        {
            return hashTable[bucketLoc][i].getAverage();
        }
    }

    return 2.0;
}

void HashTable::put(const string& data, int score)
{
    int bucketLoc = computeHash(data);

    for (int i = 0; i < hashTable[bucketLoc].size(); i++)
    {
        if (hashTable[bucketLoc][i].getWord() == data)
        {
            hashTable[bucketLoc][i].addNewAppearance(score);
            return;
        }
    }
    hashTable[bucketLoc].push_back(WordEntry(data, score));
}