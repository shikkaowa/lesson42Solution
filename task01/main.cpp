#include <iostream>
#include "string"


using namespace std;

int main() {
	const int SIZE = 10;
	int array[SIZE];

	cout << "input yr array elements: ";
	for (int index = 0; index < SIZE; index++) {
		cin >> array[index];
	}
	int positive_sum = 0;
	int negative_sum = 0;

	for (int index = 0; index < SIZE; index++) 
	{
		positive_sum += array[index] > 0 ? array[index] : 0;
	}



	for (int index = 0; index < SIZE; index++)
	{
		if (array[index] < 0) {
			negative_sum += array[index];
		}
	}

	cout << "sum of positive elements: " << positive_sum << "." << endl;
	cout << "sum of negative elements: " << negative_sum << "." << endl;



	return 0;
}