#include <bits/stdc++.h>
using namespace std;

/*********************************************************************************************
 *                                         Proof
 * 
 * 
 * 
 * 
 * 
 * 
 *********************************************************************************************/



int main() {
    
    long long n;

    cin >> n ;

    int NumberOfTrailingZeroes = 0 ;

    while(n>=5)
    {
        n/=5 ;
        NumberOfTrailingZeroes += n ;
    }

    cout << NumberOfTrailingZeroes << "\n" ;
    
    return 0 ;
}