#include <iostream>
using namespace std;

void bcc()
{
	for(int i = 1; i <= 9; i++) {
    	for(int j = 1; j <=9 ; j++) {
    		cout << i << " * " << j << " = " << i * j << "  ";
		}
		
		cout << endl;
	}
}

int main() 
{
    bcc();
    
    return 0;
}
