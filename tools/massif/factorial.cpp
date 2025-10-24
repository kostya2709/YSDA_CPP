#include <inttypes.h>

uint64_t factorial(uint64_t n) {
	if (n <= 1) {
		return 1;
	}
	return n * factorial(n - 1);
}


int main() {

	factorial(100'000);

}
