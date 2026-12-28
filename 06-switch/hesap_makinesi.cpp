#include <iostream>

int main(){

	double a{};
	char islem{};
	double b{};

	std::cout << "Lütfen ilk sayıyı giriniz :\n";
	std::cin >> a;

	std::cout << "Yapıcağınız işlemi seçin (+,-,*,/) :\n";
	std::cin >> islem;

	std::cout << "Lütfen ikinci sayıyı giriniz :\n";
	std::cin >> b;

	switch (islem) {
		case '+':
		std::cout << "Sonuç : " << a+b << '\n';
		break;
		case '-':
		std::cout << "Sonuç : " << a-b << '\n';
		break;
		case '*':
		std::cout << "Sonuç : " << a*b << '\n';
		break;
		case '/':
		if ( b == 0 ){
		std::cout << "Sıfıra bölünmez\n";
		}else{
		std::cout << "Sonuç : " << a/b << '\n';
		}
		break;
		default:
		std::cout << "Geçersiz seçim\n";
		break;
}
return 0;
} 
