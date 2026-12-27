#include <iostream>

int main(){

	int sayi{};
	std::cout << "Lütfen bir sayi giriniz : ";
	std::cin >> sayi;
	if (!std::cin) {
		std::cout << "Gecersiz giris.\n";
	} else if (sayi%2==0){
		std::cout << "Girdiğiniz sayı bir çift sayıdır.\n";
	} else {
		std::cout << "Girdiğiniz sayı bir tek sayıdır.\n";
	}
	return 0;
}
