
#include "logic.h"

void sort_bubble(int array[], int length) {

	for (int i = 0; i < length - 1; i++)
	{
		int flag = true;
		for (int j = 0; j < length - 1; j++)
		{
			if (array[j] > array[j + 1]) {
				flag = false;
				int t = array[j];
				array[j] = array[j + 1];
				array[j + 1] = t;
			}
		}

		if (flag) {
			break;
		}
	}

}

void sort_selected(int array[], int length) {
	for (int i = 0; i < length - 1; i++)
	{
		int index = i;

		for (int j = i + 1; j < length; j++)
		{
			if (array[j] > array[index]) {
				index = j;
			}
		}

		int t = array[index];
		array[index] = array[i];
		array[i] = t;
	}

}

void sort_inserted(int array[], int length) {
	int count_inner = 0;
	int count_outer = 0;


	for (int i = 1; i < length; i++)
	{
		count_outer++;
		int key = array[i];
		int j = i - 1;
		while (j >= 0 && array[j] > key) {
			array[j + 1] = array[j];
			j--;
			count_inner++;
		}

		array[j + 1] = key;
	}
	cout << "inner: " + to_string(count_inner);
	cout << "\nouter: " + to_string(count_outer);
}