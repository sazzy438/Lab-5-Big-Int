/**
    bigInt.cpp
    CMPT 275 Laboratory 5
    Purpose: To add big integers together

    @author David Fountain 
    @date November 5, 2020
*/

#include "bigInt.h"

using namespace CMPT275;


//function that takes in a bitInt[] array of integers
//returns a string variation with commas inserted
std::string BigInt::toString(const digit bigInt[]) {
 
  std::string returnString = "";

  int index=0;
	//used to ignore leading 0's
	//counts how many leading 0's occur before we hit a non-zero number
	while (bigInt[index]==0 && index<MAX_SIZE) { 
		index += 1; //increment index
	}
   
	//checking if only 0's were inputted
	//should only return 1 zero
	if (index==MAX_SIZE){
    returnString = "0";
    return returnString;
	}
	else{
    
		// inserting commas into the sum
		for (int i=index; i<MAX_SIZE; i++)
		{
			//add the next number to the returnString
			//starts at the first position where a non-zero number is found
			returnString += std::to_string(bigInt[i]);  
		
			//inserts commas into the string every 3 digits starting from the right side
			if ((MAX_SIZE-1-i)%3==0 && i != MAX_SIZE-1) {
				returnString += ",";
			}
		}
	}
  return returnString;
}

//function that takes in a bigInt[] array and a string holding a number
//returns -1 if the input is not valid  or the numbers length and passes the bigInt[] array by reference
int BigInt::fromString(digit bigInt[], const std::string&inputString) {
  
	const int STRING_LENGTH = inputString.length();
	int length = 0;
	//initialize each spot in the array to 0. 
	//we can use this in our toString to ignore leading zeros
	for(int i = 0; i < MAX_SIZE; i++){
		bigInt[i] = 0;
	}


	int index=0;
	//used to ignore leading 0's
	//counts how many leading 0's occur before we hit a non-zero number
	while (inputString[index]==0 && index<STRING_LENGTH) { 
		index += 1; //increment index
	}

	length = STRING_LENGTH - index;

	//if the string inputed is greater than MAX_SIZE it is not a valid number
	if(STRING_LENGTH > MAX_SIZE){
	return -1;
	}

	//puts the numbers into order
	else { 
		for (int i=0; i<STRING_LENGTH; ++i){
			
			//checks to see if the characters are all numbers
			if(inputString[STRING_LENGTH-i-1]>='0' && inputString[STRING_LENGTH-i-1]<='9'){
			//if you don't put the -'0' at the end it will return the ascii character value of the number
			//starts at the right side of the array to put numbers in
				bigInt[MAX_SIZE-i-1] = inputString[STRING_LENGTH-i-1]-'0';//subtract the ascii value of '0' = 48. 48-48 = 0; 49-48 = 1 ..	
			}
			else{
			//return -1 indicates that the number is not valid
				return -1;
			}	
		}	
	}
	return length;
}

//function that adds two big integers together
//returns the count if there is overflow (if the number is over the MAX_SIZE) and passes sum[] by reference
int BigInt::add(digit sum[], const digit first[], const digit second[]) {

	digit count;
	digit addone=0; //this is for when there is overflow (9+2 = 11)

	for (int i=MAX_SIZE-1; i>=0; --i) {

		sum[i] = first[i]+second[i]+addone;

		//checking for carry over
		if (sum[i]>=10){ 

			// checking for overflow
			// if i is at 0 we have are at the left-most spot in the array and can't carry the one over so there is overflow
			if (i==0){
				count = 1;
			}
			sum[i] = sum[i]-10;
			addone=1;
		}
		else { // if there is no carry over addone stays at 0
			addone=0;
		}
	}

	return count;
}


