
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

int Reversed(int testNumber)
{
    int reversedNum = 0;

	while (testNumber > 0 ){
        int individual = testNumber % 10;//isolate last digit
        reversedNum = reversedNum * 10 + individual;//add to reversed num
        testNumber /= 10;//exit loop by bringing testNumber back to 0
    }
    return reversedNum;
}
bool isAPalindrome(int testNumber)
{
	if(testNumber == Reversed(testNumber)){
		return true;
	
	}
	else{
		return false;
		
	}

}
bool isAPrimeNumber(int numbertoTest)
{
	if (numbertoTest <= 1) return false; // handle 0, 1, and negative

	for( int i = 2; i < numbertoTest; i++){
		if (numbertoTest % i == 0){
			return false;
		}
	}
	return true;//if no divisors exist
}
int input5CharsConvertToInt()
{
	int returnInt = 0;
	char inputChar;
	for (int i = 0; i < 5; i++)
	{
		std::cin >> inputChar;
		//check if it's a digit
		if(inputChar >= '0' && inputChar <= '9'){
			returnInt = returnInt * 10 + (inputChar - '0');
			
		}
		else{
		//std::cout << "Please enter a digit not a letter" << std::endl;
		return -1;
		}

	}
	return returnInt;
}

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
	}
	//std::cout << sum;
	return sum;
}
void drawRightAngledTriangle()
{
	for(int i = 0; i < 4; i++){
        for(int j = 0; j < i+1 ; j++){
            std::cout << "A";
        
        }
            std::cout << std::endl;
    }

}

void drawIsocelesTriangle(int height)
	
    {
    for (int i = 1; i <= 2 * height - 1; i++) {
        int limit;
 
        if (i <= height) {
            limit = i;
        } else {
            limit = 2 * height - i;
        }
 
        for (int j = 0; j < limit; j++) {
            std::cout << "A";
        }
 
        std::cout << std::endl;
    }
 
}

int find(int size, int arr[], int toFind)
{
	for(int i = 0; i < size; i++){
			if(arr[i] == toFind){
				return i; //return index where it's found
			}
	}
	return -1;//not found
}
int find2ndLargest(int size, int arr[]) {
    if (size < 2) return -1; // Not enough elements

    // First Pass: Find largest
    int largest = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > largest)
            largest = arr[i];
    }

    // Second Pass: Find second largest
    int secondLargest = -1;
    for (int i = 0; i < size; i++) {
        if (arr[i] != largest && arr[i] > secondLargest) {
            secondLargest = arr[i];
        }
    }

    // If secondLargest is still -1, all elements might be equal
    return (secondLargest == -1) ? -1 : secondLargest;
}
void copyArraytoArray(int size, int arr1[], int arr2[]) {
    for (int i = 0; i < size; i++) {
        arr2[i] = arr1[i];
    }
}


bool insertElement(int& size3, int& count, int arr7[], int elementToInsert, int insertIndex)
{
    // Check if there's room in the array
    if (count >= size3 || insertIndex < 0 || insertIndex > count) {
        return false;
    }

    // Shift elements to the right to make space
    for (int i = size3; i >= insertIndex; i--) {
        arr7[i] = arr7[i-1];
    }

    // Insert the new element
    arr7[insertIndex] = elementToInsert;

    // Update the count
    count++;

    return true;
}

bool deleteElement(int& size4, int& count2, int arr8[], int deleteIndex)
{
    if (deleteIndex < 0 || deleteIndex >= count2) {
        return false;
    }

    for (int i = deleteIndex; i < count2 - 1; i++) {
        arr8[i] = arr8[i + 1];
    }

    count2--;

    return true;
}

int frequencyCount(int size, int arr[], int value)
{
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            count++;
        }
    }

    return count;
}
int countDuplicates(int size, int arr[])
{
	for(int i = 0; i < size; i ++){

	}

	return 0;
}
void reverse(int size, int arr[])
{
	return;
}

int rotateLeft(int size, int arr[])
{
    if (size <= 1) return -1;  // Nothing to rotate

    int first = arr[0];  // Save the first element

    // Shift everything left
    for (int i = 0; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    arr[size - 1] = first;  // Place first element at the end

    return 0;  // Success
}

bool twoMovies(int flightLength, int movieLengths[], int size)
{
	return false;
}
int wordCounter(int size, char characters[])
{
	return 0;
}
// Test for Questions 1 to 8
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
	if (isLeapYear(1968))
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
	std::cout << std::endl;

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
	std::cout << std::endl;


	std::cout << "*****Palindrome*****" << std::endl;
	if (isAPalindrome(1))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
	if (isAPalindrome(121))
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
	std::cout << "*****Prime Number*****" << std::endl;
	if (isAPrimeNumber(3))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
	if (isAPrimeNumber(2147483647))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}
	if (!isAPrimeNumber(4))
	{
		std::cout << "yes" << std::endl;
	}
	else {
		std::cout << "no" << std::endl;
	}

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
	std::cout << "*****5 chars to int*****" << std::endl;
	int convertedInt = input5CharsConvertToInt();
	std::cout << convertedInt << std::endl;

	std::cout << "*****Triangles*****" << std::endl;
	std::cout << std::endl;

	drawRightAngledTriangle();
	std::cout << std::endl;

	drawIsocelesTriangle(4);
	std::cout << std::endl;

	

	std::cout << "*****find()*****" <<std::endl;

	int arr[] = {1, 2, 3, 4};
	int size = sizeof(arr)/sizeof(arr[0]);

	//take number from user
	
	int number;
	std::cout << "Enter the target number: " << std::endl;
	std::cin >> number;

	//call the function
	int index = find(size, arr, number);

	//print result to screen
	if(index != -1){
		std::cout <<"Number found at index:" << index <<std::endl;
	}
	else{
		std::cout <<"Number does not occur in array"<<std::endl;
	}

std::cout << std::endl;

std::cout <<"*****SecondLargest*****"<<std::endl;

int arrSecondLargest[] = {20, 10, 6, 36, 88, 69};
    int size2nd = sizeof(arrSecondLargest) / sizeof(arrSecondLargest[0]);//to get the number of elements you have to divide the size of the array by the size of an element

    int result = find2ndLargest(size2nd, arrSecondLargest);

    if (result != -1) {//-1 suggests there are no elements in the array
        std::cout << "Second largest element is: " << result << std::endl;
    } else {
        std::cout << "Second largest element not found." << std::endl;
    }

	std::cout << std::endl;

	std::cout << "*****Copy Array*****" << std::endl;

	int arr4[] = {1, 2, 3, 4, 5};
    int arr5[5];

    copyArraytoArray(5, arr4, arr5);

    std::cout << "Copied array: " << std::endl;
    for (int i = 0; i < 5; i++) {
        std::cout << arr5[i] << " " << std::endl;
    }

   std::cout << std::endl;

std::cout << "*****Insert Element*****" << std::endl;
	int size3 = 10;
    int arr7[size3] = {1, 2, 3, 4, 5};
    int count = 5;

    if (insertElement(size3, count, arr7, 65, 4)) {
        std::cout << "Inserted successfully. New array: ";
        for (int i = 0; i < count; i++) {
            std::cout << arr7[i] << " ";
        }
    } else {
        std::cout << "Insertion failed." <<std::endl;
    }
	std::cout << std::endl;
	std::cout << std::endl;


std::cout << "*****Delete Element*****" << std::endl;

int size4 = 10;
int arr8[size4] = {10, 20, 30, 40, 50};
int count2 = 5;

int deleteIndex = 3;

if (deleteElement(size4, count2, arr8, deleteIndex)) {
    std::cout << "Deleted successfully. New array: ";
    for (int i = 0; i < count2; i++) {
        std::cout << arr8[i] << " ";
    }
    std::cout << std::endl;
} else {
    std::cout << "Deletion failed." << std::endl;
}
std::cout << std::endl;


std::cout << "*****Frequency Count*****" << std::endl;

int arr6[] = {1, 3, 5, 3, 7, 3, 9};
    int sizeArr6 = sizeof(arr6) / sizeof(arr6[0]);
    int value = 3;

    std::cout << "The value " << value << " appears "
              << frequencyCount(sizeArr6, arr6, value) << " times." << std::endl;

    return 0;

std::cout << "*****Rotate Left*****"<< std::endl;

 int arr[] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Before rotation: ";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    rotateLeft(size, arr);

    std::cout << "After left rotation: ";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return 0;

	

}