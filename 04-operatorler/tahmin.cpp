#include <iostream>

int main(){
	int a{};
	std::cout << (a=7/2) << '\n';
	std::cout << (a=7.0/2) << '\n';
	std::cout << (a=7%2) << '\n';
	std::cout << (a=-7/2) << '\n';
	std::cout << (a=2+3*4) << '\n';
	std::cout << (a=(2+3)*4) << '\n';
	std::cout << (a=10%3) << '\n';

	return 0; 



}
