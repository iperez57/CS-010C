#include "WordEntry.h"

WordEntry::WordEntry(const string& data, int score)
{
    word = data;
    totalScore = score;
    numAppearances = 1;
}