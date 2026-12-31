#include <iostream>
using namespace std;

int main() 
{
	int a, b, min;
	
	cout << "a = ";
	cin >> a;
	
	cout << "b = ";
	cin >> b;
	
	min = a;
	
	if(b < min) {
		min = b;
	}
	
	cout << "Gia tri nho nhat la: " << min;
    
    return 0;
}
