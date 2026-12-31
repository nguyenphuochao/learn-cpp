#include <iostream>
using namespace std;

int main() 
{
    int a, b;
	
	cout << "a = ";
	cin >> a;
	
	cout << "b = ";
	cin >> b;

	int temp = a;
	a = b;
	b = temp;
	
	cout << "Gia tri cua a la: " << a << endl;
    cout << "Gia tri cua b la: " << b;
    
    return 0;
}
