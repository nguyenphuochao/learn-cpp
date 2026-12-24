#include <iostream>
using namespace std;

int main() 
{
    int n;
    
    cout << "n = ";
    cin >> n;
    
    if(n <= 1) {
    	cout << n << " khong là SNT";
    	return 0;
	}
    
    for(int i = 2; i < n; i++) {
    	if(n%i == 0) {
    		cout << n << " khong là SNT";
    		return 0;
		}
	}
	
	cout << n << " là SNT";
	
	return 0;
}
