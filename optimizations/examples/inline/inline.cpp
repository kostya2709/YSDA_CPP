#include <iostream>
#include <inttypes.h>
#include <chrono>

int add(int x, int y) {
    return x + y;
}

void test(int iters) {
    const uint64_t iter_num = 100'000'000 * iters;
    uint64_t sum = 0;

    auto start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < iter_num; ++i) {
        sum += add(i, i);
    }
    auto end = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration_cast<std::chrono::microseconds>(end - start);
    std::cout << "Time taken: " << duration.count() << " microseconds\n";
    std::cout << "Sum: " << sum << '\n';
}

int main () {
    int iters = 0;
    std::cin >> iters;
    test(iters);
}
