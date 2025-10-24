#include <iostream>


void set_mem(int* data) {
	data[0] = 1;
	data[1] = 2;
}

int main() {

	int array[3];
	set_mem(array);
	int result = array[2];

	std::cout << result << '\n';

}
