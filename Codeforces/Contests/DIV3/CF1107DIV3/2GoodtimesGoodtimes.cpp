#include <bits/stdc++.h>

using namespace std ;

int main()
{
    int t ;

    cin >> t ;

    while(t--)
    {
       int x ;

       cin >> x ;

       int Len = log10(x) + 1 ;

       int y = 1 ;

       while(Len--)
       {
          y*=10 ;
       }

       cout << y+1 << "\n" ;
    }
}