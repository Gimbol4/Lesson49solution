#include "logic.h"

int find_double(int array[], int length) {
	int dublicate = 0;
	for (int i = 0; i < length; i++) {
		bool alreadyPrinted = false;

		for (int k = 0; k < i; k++) {
			if (array[i] == array[k]) {
				alreadyPrinted = true;
				break;
			}
		}
		if (alreadyPrinted) continue;

		int count = 0;
		for (int j = 0; j < length; j++) {
			if (array[i] == array[j]) {
				count++;
			}
		}

		if (count > 1) {
			std::cout << array[i] << " ";
			return dublicate;
		}
	}
}