#include <iostream>
using namespace std;



int power(int x, int n) {

	if (n == 0) {
		return 1;
	}
	return power(x, n - 1) * x;
}


int main() {
	int x, n;
	cout << "Input x,n:";
	cin >> x >> n;
	cout << "Result: " << power(x, n) << endl;

	return 0;
}
