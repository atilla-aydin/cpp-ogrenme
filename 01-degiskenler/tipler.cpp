#include <iostream>

int main() {
	std::cout << sizeof(int) << '\n';
	std::cout << sizeof(double) << '\n';
	std::cout << 8/5 << '\n';
	std::cout << 8.0/5 << '\n';
	std::cout << std::boolalpha << (0.1 + 0.2 == 0.3) << '\n';
	return 0;
}
