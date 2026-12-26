#include <iostream>
#include <cstdint>

int main() {

	uint8_t sayac{255};
	sayac = sayac + 1;
	std::cout << static_cast<int>(sayac) << '\n';
	return 0;
}
