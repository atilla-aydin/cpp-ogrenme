#include <iostream>

int main(){
	int a{};
	int b{};
	int c{};

	std::cout << "Uc sayi giriniz : \n";
	std::cin >> a >> b >> c;

	if (!std::cin) {
		std::cout << "Gecersiz giris.\n";
		return 0;
	}
	
	int en_buyuk {a};

	if (b > en_buyuk ) {
		en_buyuk = b;
	}

	if (c > en_buyuk ) {
		en_buyuk = c;
	}

	std::cout << "En büyük : " << en_buyuk << '\n';

	return 0;
}
