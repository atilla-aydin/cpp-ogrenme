#include <iostream>

int main(){

	double hiz{};
	double sure{};
	std::cout << "Lütfen hızınızı giriniz :" << '\n';
	std::cin >> hiz;
	std::cout << "Lütfen süreyi dakika cinsinden yazınız :" << '\n';
	std::cin >> sure;
	double mesafe{hiz*(sure/60.0)};
	std::cout << "Gidilen mesafe :  " << mesafe << " km\n";
	return 0;
}
