#include <iostream>
#include <string>

int main() {
	int en{};
	int boy{};
	std::cout << "Lütfen en giriniz ";
	std::cin >> en;
	std::cout << "Lütfen boy giriniz";
	std::cin >> boy;
	int alan{en*boy};
	int cevre{2*(en+boy)};

	std::cout << "Çevre : " << cevre << " Alan : " << alan << ".\n";


return 0;
}
