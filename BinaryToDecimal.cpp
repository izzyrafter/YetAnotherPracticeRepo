#include <iostream>

int convertBinarytoDecimal(int binaryNumber)
{

	int p = 1;//power
	int ld; //last digit
	int sum = 0;

	while(binaryNumber > 0){
		ld = binaryNumber % 10;//extract last digit
		sum = sum + (ld*p);
		p = p * 2;//multiply power by 2 each time
		binaryNumber = binaryNumber/10;//get back to zero to exit loop
		//binaryNumber /= 10;
	}
	//std::cout << sum;
	return sum;
}
int main(){
std::cout << "*****Binary to Decimal*****" << std::endl;
	if (convertBinarytoDecimal(110) == 6)
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
	if (convertBinarytoDecimal(111) == 7)
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
	

    }