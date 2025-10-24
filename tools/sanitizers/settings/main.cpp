#include <sanitizer/common_interface_defs.h>
#include <iostream>
#include <cstdlib>


int main() {

	int* ptr = new int(42);
    __sanitizer_print_memory_profile(100, 20);


}
