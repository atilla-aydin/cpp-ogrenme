#include <iostream>

int main(){

	int a{};
	std::cout << "Lütfen saniye giriniz: " ;
	std::cin >> a;
	int saniye{a % 60}; //saniye
	int dakika{(a%3600)/60}; //dakika
	int saat{a / 3600}; //saat
	std::cout << saat << " saat " << dakika << " dakika " << saniye << " saniye " ;
return 0;
}
