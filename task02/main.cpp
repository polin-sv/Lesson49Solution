
#include "util.h"

int main() {
	srand(time(NULL));

	int array[DEFAULT_SIZE];
	int size;

	cout << "input size of array: ";
	cin >> size;

	init_random(array, size, 0, 100);

	sort_bubble(array, size);

	cout << find_the_same(array, size);

	return 0;
}