#include <iostream>

int main(){
	int sayi{};
	std::cout << "Lütfen 4 basamaklı bir sayı giriniz : " << '\n';
	std::cin >> sayi;
	int binler{sayi/1000};
	sayi=sayi%1000;
	int yuzler{sayi/100};
	sayi=sayi%100;
	int onlar{sayi/10};
	int birler{sayi%10};
	int toplam{binler+yuzler+onlar+birler};
	std::cout << "Toplam : " << toplam << '\n';
return 0;
}
