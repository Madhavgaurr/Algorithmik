#include <bits/stdc++.h>

using namespace std ;

int main()
{
    long long n = 100 ;

    long long SumOfSquaresOfNaturalNumbers = 0 ;
    long long SumOfNaturalNumbers = 0 ;

    for(int i=1;i<=100;i++)
    {
        SumOfSquaresOfNaturalNumbers +=  (i*i) ;
        SumOfNaturalNumbers         +=    i   ;
    }

    cout <<  (SumOfNaturalNumbers*SumOfNaturalNumbers) - SumOfSquaresOfNaturalNumbers  << "\n" ;

    

    return 0 ;

}