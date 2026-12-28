#include <iostream>

int main(){

	int mod{};
	std::cout << "Mod seç (1-4): ";
	std::cin >> mod;

	switch (mod) {
		case 1:
			std::cout << "Yerde bekliyor\n";
			break;

		case 2:
			std::cout << "Kalkış yapıyor\n";
			break;
		case 3:
			std::cout << "Görevde\n";
			break;
		case 4:
			std::cout << "Üsse dönüyor\n";
			break;
		default:
			std::cout << "Geçersiz mod\n";
			break;
}
return 0;
}
