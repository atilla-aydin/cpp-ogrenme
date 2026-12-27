#include <iostream>

int main(){
	double batarya{};
	double akim{};
	std::cout << "Batarya kapasitesi giriniz(mAh) : " ;
	std::cin >> batarya;
	std::cout << "Çekilen akımı giriniz(A) : ";
	std::cin >> akim;
	double dakika{(batarya/1000)/akim*60};
	std::cout << "İHA " << dakika << " dakika uçabilecektir. ";
	return 0;
}
