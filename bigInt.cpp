/*
  Abdullah Sajid
  Laboratory 5
  ID: 190263
  Nov 23, 2020
*/

#include "bigInt.h"
using namespace std;

int BigInt::fromString(digit bigInt[], const std::string &inputString){
    //char New[MAX_SIZE];//A char array
    //strcpy(New,str.c_str());//to convert string to char array

    //this is used to set every spot in the bigInt array to zero before we start
    for(int j = 0; j < MAX_SIZE; j++){
        bigInt[j] = 0;
    }
    //int NewInt[MAX_SIZE];// A int array
    for(int i = 0 ; i<inputString.length(); i++) //I made this loop only go for the length of the inputted string
    {
        bigInt[MAX_SIZE-1-i] = inputString[inputString.length() - 1 -i] - 48;//convert char to int
        //bigInt is starting at the rightmost spot of the array and moving left each time through the loop
        //inputString is starting at the rightmost spot in it's array (different than the spot of bigInt) and moving left each time through the loop
    }

    //OUR main.cpp WILL HANDLE ALL OF THE OUTPUT
    // for(int i = 0; i<MAX_SIZE; i++)
    // {
    //     //cout<<NewInt[i];//For Output
    // }
    //return "";
    return 0;
}


std::string BigInt::toString(const digit bigInt[]){

    std::string s="";//String to take big integer
    for(int i = 0; i<MAX_SIZE; i++)
    {
        s = s + std::to_string(bigInt[i]);//Input big int to string
    }

    return s; //returning as string

}


int BigInt::add(digit sum[], const digit first[], const digit second[]){

    //char New[MAX_SIZE]; //char array to take string
    //strcpy(New,str.c_str()); //string to char

    //int NewInt[MAX_SIZE]; //int array for first number
    // for(int i = 0; i<MAX_SIZE; i++)
    // {
    //     NewInt[i] = (int)New[i] - 48;//convert char to int
    // }

    // int NewInt2[MAX_SIZE];//int array for second number
    // for(int i = 0; i<MAX_SIZE; i++)
    // {
    //     NewInt2[i] = (int)num.digits[i] - 48;//convert to int
    // }

    // int Sum[MAX_SIZE];//int array to keep sum
    // for(int i = 0; i<MAX_SIZE; i++)
    // {
    //     Sum[i] = 0;//To Make all array index values to zero
    // }

    for(int i =(MAX_SIZE-1); i>=0; i--)//addition work from right to left
    {
        sum[i] = first[i] + second[i];//Adding each digit
        if(sum[i]>9)
        {
            sum[i-1] = sum[i-1] + (sum[i]%10);//in addition if the sum is grater than 9
                                              //we have to add the left digit of two digits to the next digit
        }
    }


    if(sum[0]>=10)//condition for overflow
    {
       return 1;
    }
    // else
    // {
    //     for(int i = 0; i<MAX_SIZE; i++)
    //     {
    //         cout<< Sum[i];//Output Sum
    //     }
    // }
    return 0;
}






























// int main()
// {
//     string Num;//String var for Bug Integer 1
//     cout<<"Enter Maximum 30 digit Number(Big Integer 1): ";
//     cin>>Num;//Take the first Integer
//     if(Num.length()>MAX_SIZE)//if input is greater than 30 digits
//     {
//         cout<<"Error. Enter Maximum 30 digits: ";
//         cin>>Num;
//     }
//     cout<<"String to Big Integer: ";
//     FromString(Num);//Calling function convert String to Int

//     BigNum Num2;//Second Number
//     cout<<endl<<"Enter Second Number: ";
//     for (int i = 0; i<MAX_SIZE; i++)
//     {
//         cin>>Num2.digits[i];//Input Second Number
//     }

//     string NewNum2 = ToString(Num2);//Calling function to convert Second number to string
//     cout<<"Big Integer to String: "<<NewNum2;

//     cout<<endl<<"Sum of two Big Integers are: ";
//     add(Num,Num2);//calling function add two big integers

// }
