#include <iostream>
#include <cstdint>

char* get_str(const char* str) {
    
	const size_t LEN = 100;
	char array[LEN] = {};
	std::printf("Address: %p\n", array);
    array[0] = '!';
    
	for (int i = 1; *str; ++i) {
        array[i] = *str;
        str++;
    }

	char* ptr = array;
	std::cout << "Constructed string: " << array << '\n';
	return ptr;
}

int main() {
    char hello[] = "Hello";
    char* updated_str = get_str( hello);
	std::cout << updated_str << "\n";
    return 0;
}
