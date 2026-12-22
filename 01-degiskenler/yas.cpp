#include <iostream>

int main(){
    int dogumyili{};
    std::cout << "Doğum yılınızı girin" << '\n';
    std::cin >> dogumyili;
    std::cout << "Yaşınız :" << (2026-dogumyili) << '\n';
     return 0;


}