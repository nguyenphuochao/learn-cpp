#include <iostream>
using namespace std;

int main()
{
	
	int numbers[10];
	int n, x;
	
	cout << "Nhap n = ";
	cin >> n;
	
	cout << "Nhap mang: ";
	for(int i = 0; i < n; i++) {
		cin >> numbers[i];
	}
	
	cout << "Nhap x = ";
	cin >> x;
	
	for(int i = x; i < n - 1; i++) {
		numbers[i] = numbers[i + 1];
	}
	
	n--;
	
	cout << "Xuat mang: ";
	for(int i = 0; i < n; i++) {
		cout << numbers[i] << " ";
	}
		
	return 0;
}
