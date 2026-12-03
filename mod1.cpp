#include <iostream>
#include <random>
#include <fstream>
#include <string>
#include <sstream>
#include "mod1.h"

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
	*length = ARRAY_SIZE;
	int* dynamic_array = new int[ARRAY_SIZE];
	
	uniform_int_distribution<int> dist(0, ARRAY_SIZE - 1);

	//Loop through the array and push random numbers in 
	for (int i = 0; i < ARRAY_SIZE; i++)
	{
		*(dynamic_array + i) = dist(gen);
	}


	return dynamic_array;
}


// Write to regular txt file
void writeFile(const int* array, int length)
{
	// Open an output txt file data.txt 
	ofstream out_file;
	out_file.open("data.txt");
	// Write the length of the array as the first value in the file
	out_file << length << endl;

	// Write each integer from the array to the file seperated by spaces or placed on sep lin
	for (int i = 0; i < length ; i++)
	{
		out_file << array[i] << " "; 
	}

	// close file when comp
	out_file.close();
}

// Read back into a new dynamic array
int* readFile(int& length)
{

	// Loop through txt and display each value, sep by space
	ifstream in_file;
	in_file.open("data.txt");

	// Loop logic
	// Go through each character if its a space,

	string line;
	string seq;
	ostringstream strm;

	int line_number = 0;

	while (getline(in_file, line)) 
	{
		if (line_number == 0) 
		{
			length = stoi(line);
		}
		else if (line_number == 1) 
		{
			for (char ch : line)
			{
				if (isdigit(ch))
				{
					seq += ch;
				}
				else
				{
					strm << seq << '\n';
					seq = "";
				}
			}
		}
		line_number++;
	}

	int* dynamic_array = new int[length];

	istringstream rstrm(strm.str());
	string num;
	for (int i = 0; i < length; i++)
	{
		if (getline(rstrm, num, '\n'))
		{
			dynamic_array[i] = stoi(num);
		}
	}


	in_file.close();

	return dynamic_array;
	// Return a pointer to a newly created dynamic array containing values read from txt file
}
