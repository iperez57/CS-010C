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

}

void quickSort_medianOfThree(int numbers[], int i, int k)
{

}

void insertionSort(int numbers[], int numbersSize)
{

}