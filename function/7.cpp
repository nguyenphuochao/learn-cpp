#include <iostream>
using namespace std;

int factory(int n)
{
	int s = 1;
	for(int i = 1; i <= n; i++) {
		s *= i;
	}
	
	return s;
}

int main() 
{
	int x;
	
	cout << "n = ";
	cin >> x;
	
    cout << x << "!" << " = " << factory(x);
    
    return 0;
}
