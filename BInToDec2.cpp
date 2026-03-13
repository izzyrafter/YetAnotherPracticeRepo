#include <iostream>
using namespace std;

int convertBinarytoDecimal(int binaryNumber)
{
    int sum = 0;
    int power = 1;
    int lastDigit;

    while(binaryNumber > 0){
        //isolate last digit
        lastDigit = binaryNumber % 10;
        sum = sum + (lastDigit * power);
        power = power * 2;
        //exit loop
        binaryNumber= binaryNumber/10;
    }


	
	return sum;
}


int main(){
cout << convertBinarytoDecimal(1111111) << endl;
cout << convertBinarytoDecimal(1101101) << endl;
cout << convertBinarytoDecimal(1100) << endl;
}