#include <iostream>

using namespace std;

int  ReadPositiveNumber(string Message)
{
    int  Number = 0;
    do
    {
       cout << Message << endl;
       cin >> Number ;
    }
    while(Number < 0);
   
    return Number ;
}

int SumOfDIgits(int Number)
{
     int Sum = 0;
     int Remainder = 0;
   
   while (Number > 0)
   {
      Remainder = Number % 10 ;
      Number = Number / 10 ;
      Sum = Sum + Remainder;
   }
       return Sum;
}

 int main()
 {
     cout << "Sum Of Digits = " << SumOfDIgits(ReadPositiveNumber("Please enter a Positive Number?"));
     
     return 0;
 }
     
   
