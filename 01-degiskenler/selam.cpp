#include <iostream>
#include <string>

int main(){
	std::string ad{};
	std::string sehir{};
	std::cout << "Adın ne ? ";
	std::cin >> ad;
	std::cout << "Hangi şehirden geldin ? ";
	std::cin >> sehir;
	std::cout << "Merhaba " << ad << " , " <<  sehir << "'dan hoşgeldin !" << '\n' ; 
return 0;
}

