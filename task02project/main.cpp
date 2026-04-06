#include "logic.h"

int main() {
	int array[DEFAULT_SIZE];
	int length = 10;
	for (int i = 0; i < length; i++)
	{
		array[i] = rand() % 5;
	}

	cout << "Quantity of dublicates is: " << find_double(array, length);
	return 0;
}
