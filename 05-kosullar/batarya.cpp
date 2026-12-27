#include <iostream>

int main() {

	int batarya{};
	std::cout << "Batarya yüzdesi : ";
	std::cin >> batarya;

	if (batarya < 20) {
		std::cout << "Kritik: eve dönülüyor\n";
	} else if (batarya < 50) {
		std::cout << "Orta: görev kısaltılıyor\n";
	} else {
		std::cout << "İyi: göreve devam\n";
	}
	
	return 0;
}
