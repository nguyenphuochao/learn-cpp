#include <iostream>
using namespace std;

int addition(int a, int b)
{
	return a + b;
}

int subtraction(int a, int b)
{
	return a - b;
}

int multiplication(int a, int b)
{
	return a * b;
}

int division(int a, int b)
{
	return a / b;
}

float division_remainder(int a, int b)
{
	return a % b;
}

int main() 
{
    cout << "============================" << endl;
    cout << "MENU" << endl;
    cout << "============================" << endl;
    
    
    cout << "1.Cong" << endl;
    cout << "2.Tru" << endl;
    cout << "3.Nhan" << endl;
    cout << "4.Chia" << endl;
    cout << "5.Chia lay phan du" << endl;
    
    int option;
    int result;
    int a, b;
    char keyword;
    
    try_again:
    
    cout << "Nhap lua chon cua ban: ";
    cin >> option;
    
    cout << "Nhap hai so: ";
    cin >> a >> b;
    
    switch(option) {
    	case 1:
    		result = addition(a, b);
    		break;
    	case 2:
    		result = subtraction(a, b);
    		break;
    	case 3:
    		result = multiplication(a, b);
    		break;
    	case 4:
    		result = division(a, b);
    		break;
    	case 5:
    		result = division_remainder(a, b);
    		break;
    	default:
    		cout << "Lua chon khong hop le!";
    		return 0;
	}
    
    
    cout << "Ket qua: " << result << endl;
    
    cout << "Nhan Y de tiep tuc?: ";
    
    cin >> keyword;
    
    if(keyword == 'y' || keyword == 'Y') {
    	goto try_again;
	}
    
    return 0;
}
