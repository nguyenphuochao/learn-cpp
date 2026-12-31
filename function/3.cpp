#include <iostream>
using namespace std;

int next_number(int n)
{
	return n + 1;
}

int main() 
{
	int n;
	
	cout << "n = ";
	cin >> n;
	
    cout << "So ke tiep cua " << n << " la: " << next_number(n);
    return 0;
}
