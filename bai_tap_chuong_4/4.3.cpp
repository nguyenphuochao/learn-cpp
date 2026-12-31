#include <iostream>
using namespace std;

int main()
{
	
	int numbers[10];
	int n, x, y;
	
	cout << "Nhap n = ";
	cin >> n;
	
	cout << "Nhap mang: ";
	for(int i = 0; i < n; i++) {
		cin >> numbers[i];
	}
	
	cout << "Nhap x = ";
	cin >> x;
	
	cout << "Nhap y = ";
	cin >> y;
	
	for(int i = n; i > x; i--) {
		numbers[i] = numbers[i - 1];
	}
	
	numbers[x] = y;
	n++;

	cout << "Xuat mang: ";
	for(int i = 0; i < n; i++) {
		cout << numbers[i] << " ";
	}
		
	return 0;
}
