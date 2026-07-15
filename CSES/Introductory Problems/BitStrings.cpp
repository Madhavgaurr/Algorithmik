#include <bits/stdc++.h>
using namespace std;


const int MODN = 1e9 + 7 ;

//  (a×b)modm=((amodm)×(bmodm))modm

int main() {
    
    int n;

    cin >> n ;

    int NumberOfBitStrings =  1 ;

    for(int i=0;i<n;i++)
    {
        NumberOfBitStrings = ((NumberOfBitStrings*2)%MODN) ;
    }

    cout << NumberOfBitStrings%MODN <<"\n" ;
    
    return 0 ;
}