#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

const int NUMBERS_SIZE = 50000;
int arr1[NUMBERS_SIZE];
int arr2[NUMBERS_SIZE];
int arr3[NUMBERS_SIZE];

int genRandInt(int, int);
void fillArrays(int[], int[], int[]);
void Quicksort_midpoint(int[], int, int);
void Quicksort_medianOfThree(int[], int, int);
void InsertionSort(int[], int);

int main()
{
    srand(time(0));

    fillArrays(arr1, arr2, arr3);
    const int CLOCKS_PER_MS = CLOCKS_PER_SEC / 1000; //clock per milliseconds
    clock_t Start = clock();
    //call sort function here

    Quicksort_midpoint(arr1, 0, NUMBERS_SIZE - 1);
    Quicksort_medianOfThree(arr2, 0, NUMBERS_SIZE - 1);
    InsertionSort(arr3, NUMBERS_SIZE);

    clock_t End = clock();
    int elapsedTime = (End - Start) / CLOCKS_PER_MS; // converts elapsed time from microseconds to milliseconds.

    return 0;
}

int genRandInt(int low, int high) {
    return low + rand() % (high - low + 1);
}
void fillArrays(int arr1[], int arr2[], int arr3[]) {
    for (int i = 0; i < NUMBERS_SIZE; ++i) {
        arr1[i] = genRandInt(0, NUMBERS_SIZE);
        arr2[i] = arr1[i];
        arr3[i] = arr1[i];
    }
}

void Quicksort_midpoint(int numbers[], int i, int k)
{
    if (i >= k)
    {
        return;
    }

    int midpoint = i + (k - i) / 2;
    int pivot = numbers[midpoint];
    bool done = false;
    int l = i;
    int h = k;
    int temp;

    while (!done)
    {
        while (l <= k && numbers[l] < pivot)
        {
            ++l;
        }
        while (h >= i && pivot < numbers[h])
        {
            --h;
        }

        if (l >= h)
        {
            done = true;
        }
        else
        {
            temp = numbers[l];
            numbers[l] = numbers[h];
            numbers[h] = temp;

            ++l;
            --h;
        }
    }

    if (i < h)
    {
        Quicksort_midpoint(numbers, i, h);
    }
    if (k > h)
    {
        Quicksort_midpoint(numbers, h + 1, k);
    }
}

void Quicksort_medianOfThree(int numbers[], int i, int k)
{
    if (i >= k)
    {
        return;
    }

    int leftmost = numbers[i];
    int midpoint = numbers[(i + k) / 2];
    int rightmost = numbers[k];
    int pivot;
    bool done = false;
    int l = i;
    int h = k;
    int temp;

    if ((leftmost >= midpoint && leftmost <= rightmost) || (leftmost <= midpoint && leftmost >= rightmost))
    {
        pivot = leftmost;
    }
    else if ((midpoint >= leftmost && midpoint <= rightmost) || (midpoint <= leftmost && midpoint >= rightmost))
    {
        pivot = midpoint;
    }
    else
    {
        pivot = rightmost;
    }


    while (!done)
    {
        while (l <= k && numbers[l] < pivot)
        {
            ++l;
        }
        while (h >= i && pivot < numbers[h])
        {
            --h;
        }

        if (l >= h)
        {
            done = true;
        }
        else
        {
            temp = numbers[l];
            numbers[l] = numbers[h];
            numbers[h] = temp;

            ++l;
            --h;
        }
    }

    if (i < h)
    {
        Quicksort_medianOfThree(numbers, i, h);
    }
    if (k > h)
    {
        Quicksort_medianOfThree(numbers, h + 1, k);
    }
}

void InsertionSort(int numbers[], int numbersSize)
{
    int i;
    int j;
    int temp;

    for (i = 1; i < numbersSize; i++)
    {
        j = i;
        while (j > 0 && numbers[j] < numbers[j - 1])
        {
            temp = numbers[j];
            numbers[j] = numbers[j - 1];
            numbers[j - 1] = temp;
            --j;
        }
    }
}