#include <iostream>

int main(){

    int toplam{};
    for (int i{1}; i <= 100; i++)
    {
        if (i % 2 != 0) continue;;
        toplam += i;
    }
        std::cout << "Toplam : " << toplam << '\n';

    return 0;
}