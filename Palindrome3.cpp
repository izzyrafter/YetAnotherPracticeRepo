#include <iostream>
using namespace std;

int Reversed(int testNumber){
    int reversedNum = 0;
    int lastDigit;

    while(testNumber!=0){
        lastDigit = testNumber%10;
        reversedNum = reversedNum * 10 +(lastDigit);
        testNumber = testNumber/10;
        cout << reversedNum <<endl;
    }
return reversedNum;
}

bool isAPalindrome(int testNumber){
    if(testNumber == Reversed(testNumber)){
    return true;
    }
    else{
        return false;
    }
}

int main(){
    std::cout << "*****NumberReversed*****" << std::endl;
	if (Reversed(123) == 321)
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}

	if (Reversed(1) == 1)
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
	if (Reversed(1234) != 321)
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}

	std::cout << "*****Palindrome*****" << std::endl;
	if (isAPalindrome(121))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
	if (isAPalindrome(223322))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
	if (!isAPalindrome(1213))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}

}