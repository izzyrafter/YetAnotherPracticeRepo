#include <iostream>

int input5IntsToAdd()
{
	int sum = 0;
	int inputNum;
	
	for (int i = 0; i < 5; i++)
	{
		std::cin >> inputNum;
		//check if its a digit.
        //if(inputNum >= 0 && inputNum <= 9){
            sum += inputNum;
        //}
		

	}
	return sum;
}

int main(){
std::cout << "*****5 chars to int*****" << std::endl;
	int result = input5IntsToAdd();
	std::cout << result << std::endl;
}