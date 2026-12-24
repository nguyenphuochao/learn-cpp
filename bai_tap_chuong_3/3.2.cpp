#include <iostream>
using namespace std;

int main()
{
	int n;
	int s = 0;
	
	try_again:
		
	cout << "n = ";
	cin >> n;
	
	if(n > 100) {
		goto try_again;
	}
	
	for(int i = 1; i <= n; i+=2) {
		s+= i;
	}
	
	cout << "Ket qua la: " << s;

    return 0;
}

