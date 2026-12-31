#include <iostream>
using namespace std;

int main() 
{
	char str;
	
	cout << "Chu cai viet thuong: ";
	cin >> str;
	
	char toupper_charset = str - 32;
	
	cout << "Chu cai viet hoa: " << toupper_charset;
	
    return 0;
}
