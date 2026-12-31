#include <iostream>
using namespace std;

int length_charset(string str)
{
	return str.length();
}

int main() 
{
	string str;
	
	cout << "Nhap chuoi:";
	getline(cin, str);
    
    cout << "Do dai cua chuoi la: " << length_charset(str);
    
    return 0;
}
