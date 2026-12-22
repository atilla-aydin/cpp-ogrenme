#include <iostream>
#include <string>

int main(){
    std::string isim{};
    int dogumYili{};

    std::cout << "Adın ne ?";
    std::cin >> isim;

    std::cout << "Doğum yılın ?";
    std::cin >> dogumYili;

    int yas{2026 - dogumYili};
    std::cout << "Merhaba " << isim << ", yaklaşık " << yas << "yaşındasın.\n";

        return 0;
}