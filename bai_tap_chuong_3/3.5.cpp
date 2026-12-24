#include <iostream>
using namespace std;

int main()
{
	int n;
	int s = 0;
	
	cout << "n = ";
	cin >> n;
	
	while(n > 0) {
		s += n % 10;
		n = n / 10;
	}
	
	cout << "S = " << s;
	
	return 0;
}
