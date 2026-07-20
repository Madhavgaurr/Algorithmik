#include <bits/stdc++.h>
using namespace std;


int main() {
    
    int t ;

    cin >> t ;

    while(t--)
    {
       int    n ;
       string s ;

       cin >> n >> s ;

       int MaxPossibleTime = 0 ;

       int curr = 0 ;

       for(int i=0;i<n;i++)
       {
           if(s[i]=='#')
           {
              curr++ ;
           }else{
              MaxPossibleTime = max(curr,MaxPossibleTime) ;
              curr = 0 ;
           }
       }

       MaxPossibleTime = max(MaxPossibleTime,curr) ;

       cout << (MaxPossibleTime+1)/2 << "\n" ;
    }

    return 0 ;
}