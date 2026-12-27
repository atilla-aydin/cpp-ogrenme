#include <iostream>

int main()
{
	int c{37};
	int f{c * 1.8 + 32};
	std::cout << "int:	" << f << '\n';

	double c2{37.0};
	double f2{c2 * 1.8 + 32};
	std::cout << "double:  " << f2 << '\n';

	return 0;
}
