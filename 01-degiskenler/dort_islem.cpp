#include <iostream>

int main(){
	int a{};
	int b{};
	std::cout << "Lütfen ilk sayıyı giriniz : ";
	std::cin >> a;
	std::cout << "Lütfen ikinci sayıyı giriniz : ";
	std::cin >> b;
	int toplam {a+b};
	int fark {a-b};
	int carpim {a*b};
	int bölüm {a/b};
	std::cout << "Toplamı : " << toplam << '\n'; 
	std::cout << "Farkı : " << fark << '\n';
	std::cout << "Çarpımları : " << carpim << '\n';
	std::cout << "Bölümleri : " << bölüm << '\n';

	return 0;

}
