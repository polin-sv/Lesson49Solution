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

string find_the_same(int array[], int length) {
	string s = "";
	for (int i = 0; i < length; i++)
	{
		if (array[i] == array[i + 1]) {
			s += to_string(array[i]);
		}
	}
	return s;
}