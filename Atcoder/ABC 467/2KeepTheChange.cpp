#include <bits/stdc++.h>

using namespace std ;

int main()
{
    int t ;

    cin >> t ;

        int receivedEvery = 0 ;
        int receivedTake  = 0 ;

    while(t--)
    {
        int a , b  ;
        string s   ;

        cin >> a >> b >> s ;

       

        receivedEvery += (b - a) ;

        if(s=="take")
        {
            receivedTake += (b-a) ;
        }

        


    }

    cout << receivedEvery - receivedTake  ;
}