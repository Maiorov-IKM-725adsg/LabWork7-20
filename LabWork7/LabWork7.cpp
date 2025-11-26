

#include <iostream>]
using namespace std;


int main()
{
	cout << "Vsi zadovilni numbers: ";
	int n;
	for (n = 10; n <= 99; n++) {
		int a = n / 10;
		int b = n % 10;
		int summa = a + b;
		int kvadrat = (a - b) * (a - b);

		if (summa + kvadrat == n) {
			cout << n << "; ";

		}
	}
	cout << "Kinets.";
}


