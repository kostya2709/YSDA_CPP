#include <unistd.h>

int main() {

	int* ptr = nullptr;
	for (int i = 0; i < (1 << 12); ++i) {
		ptr = new int[1 << 4];
		// usleep(100'000);
	}

	int* large_array = new int[1 << 15];

	// delete[] large_array;

}
