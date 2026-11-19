#include <iostream>
#include <cstdlib>
#include <ctime>


using namespace std;


const int NUMBERS_SIZE = 50000;

int genRandInt(int, int);
void fillArrays(int[], int[], int[]);
void quickSort_midpoint(int[], int, int);
void quickSort_medianOfThree(int[], int, int);
void insertionSort(int[], int);

int main()
{
	const int CLOCKS_PER_MS = CLOCKS_PER_SEC / 1000; //clock per milliseconds
	clock_t Start = clock();

	//call sort function here
	clock_t End = clock();
	int elapsedTime = (End - Start) / CLOCKS_PER_MS; // converts elapsed time from microseconds to milliseconds.
}

int genRandInt(int low, int high)
{
	return low + rand() % (high - low + 1);
}
void fillArrays(int arr1[], int arr2[], int arr3[])
{
	for (int i = 0; i < NUMBERS_SIZE; ++i) {
		arr1[i] = genRandInt(0, NUMBERS_SIZE);
		arr2[i] = arr1[i];
		arr3[i] = arr1[i];
	}
}

void quickSort_midpoint(int numbers[], int i, int k)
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
		while (numbers[l] < pivot)
		{
			++l;
		}
		while (pivot < numbers[h])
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
		quickSort_midpoint(numbers, i, h);
	}

	if (k > l)
	{
		quickSort_midpoint(numbers, l, k);
	}
}

void quickSort_medianOfThree(int numbers[], int i, int k)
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

	if ((leftmost >= midpoint && leftmost <= rightmost)
		|| (leftmost <= midpoint && leftmost >= rightmost))
	{
		pivot = leftmost;
	}
	else if ((midpoint >= leftmost && midpoint <= rightmost)
		|| (midpoint <= leftmost && midpoint >= rightmost))
	{
		pivot = midpoint;
	}
	else
	{
		pivot = rightmost;
	}

	while (!done)
	{
		while (numbers[l] < pivot)
		{
			++l;
		}
		while (pivot < numbers[h])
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
		quickSort_medianOfThree(numbers, i, h);
	}

	if (k > l)
	{
		quickSort_medianOfThree(numbers, l, k);
	}
}

void insertionSort(int numbers[], int numbersSize)
{

}