#include <iostream>

int main(){

	int puan{};
	std::cout << "Notunuzu giriniz : ";
	std::cin >> puan;

	if (puan < 0 || puan > 100) {
		std::cout << "Gecersiz not\n";
	} else if (puan <= 49) {
		std::cout << "Harf notunuz : FF\n";
	} else if (puan <= 59) {
		std::cout << "Harf notunuz : DD\n";
	} else if (puan <= 69) {
		std::cout << "Harf notunuz : DC\n";
	} else if (puan <= 74) {
		std::cout << "Harf notunuz : CC\n";
	} else if (puan <= 79) {
		std::cout << "Harf notunuz : CB\n";
	} else if (puan <= 84) {
		std::cout << "Harf notunuz : BB\n";
	} else if (puan <= 89) {
		std::cout << "Harf notunuz : BA\n";
	} else {
		std::cout << "Harf notunuz : AA\n";
}
return 0;
}
