#include "WordEntry.h"

WordEntry::WordEntry(const string& data, int score)
{
    word = data;
    totalScore = score;
    numAppearances = 1;
}

void WordEntry::addNewAppearance(int score)
{
    totalScore += score;
    numAppearances++;
}
