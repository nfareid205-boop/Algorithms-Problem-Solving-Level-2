#include <iostream>
using namespace std;

enum enPrimeNotPrime {Prime =1, NotPrime = 2 };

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

enPrimeNotPrime CheckPrime(int Number)
{
    int M = round(Number / 2);
    
    for (int counter = 2; counter <= M; counter++)
    {
        if(Number % counter == 0)
          return enPrimeNotPrime::NotPrime;
    }
       return enPrimeNotPrime::Prime;
}

void PrintPrimeNumbersFrom1ToN(int Number)
{
       cout << "\n ";
       cout << "Prime Numbers From " << 1 << " To " << Number ;
       cout << " are : " << endl;
       
       for (int i  = 2; i <= Number;  i++)
       {
            if  (CheckPrime(i) == enPrimeNotPrime::Prime)
            {
            cout << i << endl;
            }
       }
}

int main()
{
    PrintPrimeNumbersFrom1ToN(ReadPositiveNumber("Please enter a Positive Number ?"));
    
    return 0;
}
