#include <bits/stdc++.h>

using namespace std ;

int main()
{
    int n , m ;

    cin >> n >>  m ;

    vector<int> a(n,0)   ;
    vector<int> b(n-1,0) ;

    for(int i=0;i<n;i++)
    {
        cin >> a[i] ;
        a[i] = a[i]%2 ;
    }

    for(int i=0;i<n-1;i++)
    {
        cin >> b[i] ;
    }

    // To find minimum number of operations such that (a[i] + a[i+1] )mod M = b[i]

    /*
        3  2
        1  1  1
        1  1
    */

    int minop = 0 ;

    for(int i=1;i<n-1;i++)
    {
        
    }

}