#include <iostream>
#include "mod1.h"

using namespace std;

int main() {

	mod1strt();

	int* rand_num = new int;
	int* length = new int;
	
	rand_num = createArray(length);
	
	writeFile(rand_num, *length);

	delete[] rand_num;
	rand_num = nullptr;

	rand_num = readFile(*length);


	for (int i = 0; i < *length; i++)
	{
		cout << rand_num[i] << " ";
	}

	return 0;
}