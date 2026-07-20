#include <bits/stdc++.h>
using namespace std;

// we'll be using triangular number + essence of prefix sum 


int main() {
    
    int t ;

    cin >> t ;

    while(t--)
    {
        int n    ;

        cin >> n ;

        vector<int> a(n,0) ;

        for(int i=0;i<n;i++)
        {
            cin >> a[i] ;
        }

        int sum = 0 ;
        int pre = 0 ;

        bool flag = true ;

        for(int i=0;i<n;i++)
        {
            sum = ((i+1)*(i+2))/2    ;
            pre += a[i] ;

            if(pre<sum)
            {
                flag = false ;
                break ;
            }
        }

        if(flag)
        {
            cout << "YES\n" ;
        }else{
            cout << "NO\n" ;
        }

        
    }

    return 0 ;
}