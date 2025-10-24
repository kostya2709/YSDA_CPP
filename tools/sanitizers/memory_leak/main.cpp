#include <sanitizer/common_interface_defs.h>
#include <iostream>


int main(int argc, char* argv[]) {
    size_t N = 10;
    int* array = new int[N];

    std::cout << "Address: " << array << "\n";

#ifdef DIAGNOSE
	__sanitizer_print_memory_profile(100, 20); // top 100%, max 20 contexts
#endif

	return 0;
}
