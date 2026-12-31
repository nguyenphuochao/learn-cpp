#include <iostream>
using namespace std;

int cube_number(int n)
{
	return n * n * n;
}

int main() 
{
	int x;
	
	cout << "Nhap n = ";
	cin >> x;
	
    cout << "Lap phuong cua " << x << " la:" << cube_number(x);
    
    return 0;
}
