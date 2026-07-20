#include <bits/stdc++.h>

using namespace std ;

int main()
{
    int t ;

    cin >> t ;

    while(t--)
    {
        int n , x , y ;

        cin >> n >> x >> y ;

        vector<int> a(n) ;

        for(int i=0;i<n;i++) cin >> a[i] ;

        int g = gcd(x,y) ;

        bool flag = true ;

        for(int i=0;i<n;i++)
        {
            if((a[i]%g) != ((i+1)%g))
            {
                flag = false ;
                break ;
            }
        }

        if(flag)
        {
            cout << "YES\n" ;
        }else{
            cout << "NO\n"  ;
        }
    }
}