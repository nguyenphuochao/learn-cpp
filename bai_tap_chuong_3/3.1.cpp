#include <iostream>
using namespace std;

int main()
{
	
	float a, b;
	
	cout << "a = ";
	cin >> a;
	
	cout << "b = ";
	cin >> b;
	
	if(a == 0 && b == 0) {
		cout << "PT co vo so nghiem";
	} else if(a == 0 && b != 0) {
		cout << "PT vo nghiem";
	} else {
		cout << "Nghiem cua PT la: " << -b/a;
	}

    return 0;
}

