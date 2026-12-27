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
	
	std::cout << "Toplamı : " << toplam << '\n'; 
	std::cout << "Farkı : " << fark << '\n';
	std::cout << "Çarpımları : " << carpim << '\n';
	
	if (b == 0) {
		std::cout << "Sıfıra bölünmez !\n";
	} else { 
		int bolum {a/b};
		std::cout << "Bölümleri : " << bolum << '\n';
}
	return 0;

}
