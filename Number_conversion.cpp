// #include<iostream>
// using namespace std;
// void decTobinary(int dec)
// {

// int remain, binary =0;
// int power=1;
// while (dec>0)
// {
//     remain=dec%2;               //Remainder
//     dec=dec/2;               //Quioent
//     binary= binary+(power*remain);          // 1x1=1 
//     power*=10;           // 1's 10 100  1000 ...

// }
// cout<<"The binary number is: "<<binary;






// }
// int main ()
// {
//  int decNum=0;
//  cout<<"Enter a decimal number: ";
//  cin>>decNum;

// decTobinary(decNum);

//     return 0;
// }


#include <iostream>
using namespace std;
#include<cmath>

void binaryTodec(int bin)
{
    int decimal=0, remain, power=1;
    
while (bin>0)
{
  remain=bin%10;   // 1101 = last digit  1 nikala ha
  bin=bin/10;         // last digit remove kr diya 
  decimal+=remain*power; // decimal = 0 + (1 * 1) = 1 
  
  power*=2; // 1 * 2 = 2         power = 2 * 2 = 4



  
}
cout<<decimal;
}
int main()
{ 
int binary=0;
cout<<"Enter binary number: ";

cin>>binary;
binaryTodec(binary);
    return 0;
}