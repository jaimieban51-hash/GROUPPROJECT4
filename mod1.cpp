#include <iostream>
#include <random>
#include <fstream>

using namespace std;

const int ARRAY_SIZE = 1000;

mt19937 gen;

void mod1strt() {
	random_device random;
	gen.seed(random());
}

// Dynamic Array = can grow and change size like vector
// GOALS:
// Assign 1000 to the caller's variable inside createArray using a pointer para
// Calling variable supplies length
// Random integers in range 0 - 999 inclusive
// Return a pointer to the dynamic array

int* createArray(int* length)
{
	int* dynamic_array = new int[*length];

	uniform_int_distribution<int> dist(0, ARRAY_SIZE - 1);
	//Loop through the array and push random numbers in 
	for (int i = 0; i < *length; i++)
	{
		*(dynamic_array + i) = dist(gen);
	}
}


// Write to regular txt file
void writeFile(const int* array, int length)
{

}

// Read back into a new dynamic array
int* readFile(const int* array, int length);

