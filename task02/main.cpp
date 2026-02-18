#include <iostream>
#include "string"
#define DEFAULT_SIZE 100

using namespace std;

int main() {
	int array[DEFAULT_SIZE];
	int length;

	//input
	do {
		system("cls");
		cout << "input length of array: ";
		cin >> length;
	} while (length <= 0);


	cout << "input yr array elements: ";
	for (int index = 0; index < length; index++) {
		cin >> array[index];
	}

	//logic
	int n = length / 2;
	for (int index = 0; index < n; index++)
	{
		int temp = array[index];
		array[index] = array[length - 1 - index];
		array[length - 1 - index] = temp;
	}

	//output
	cout << "result array: ";
	for (int index = 0; index < length; index++)
	{
		cout << array[index] << " ";
	}

	

	return 0;
}