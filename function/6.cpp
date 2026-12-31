#include <iostream>
using namespace std;

int main() 
{
	int n;

	cout << "n = "; // 123
	cin >> n;
	
	int max = n % 10;
	int min = n % 10;
	
	while(n > 0) {
		if(max < n % 10) {
			max = n % 10;	
		}
		
		if(min > n % 10) {
			min = n % 10;
		}
		
		n = n / 10;
	}
	
    cout << "So lon nhat: " << max << endl;
    cout << "So nho nhat: " << min << endl;
    
    return 0;
}
