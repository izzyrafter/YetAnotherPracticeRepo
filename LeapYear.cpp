#include <iostream>
#include <stdio.h>

bool isLeapYear(int year)
{
    //step 1
    if(year % 4 == 0){
        //step 2
        if(year % 100 == 0){
            //step 3
            if(year % 400 == 0){
                //step 4
                return true;
            }
            else{
                //step 5
                return false;
            }
        }
           else {
            //step 4
            return true;
           } 
        
    }
    else{ //belongs to step 1 if
        //step 5
        return false;
    }
    
}
int main()
{
	// example of  printf() 
	// example printf("Leapyear\n");
	//printf("Leapyear\n");
	std::cout << "*****Leapyear*****" << std::endl;
	if (!isLeapYear(2003))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
	if (isLeapYear(2000))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
	if (isLeapYear(2004))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
}