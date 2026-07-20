#include <bits/stdc++.h>
using namespace std;


int main() {
    
    int t ;

    cin >> t ;

    while(t--)
    {
        int n    ;

        cin >> n ;

        vector<int> a(n) ;


        for(int i=0;i<n;i++)
        {
            cin >> a[i] ;
        }
        
        int take = 0 ;

        bool flag = true ;

        for(int i=0;i<n;i++)
        {
            if(i==0 && a[0]>1)
            {
                take += (a[i] - 1) ;
                a[0] = 1 ;
            }else{
                if(i==0) continue;
                if(a[i]<=a[i-1])
                {
                    take -= (a[i-1]+1) - (a[i]) ;
                    a[i] = a[i-1]+1 ;
                }else{
                    take += (a[i]-a[i-1]) ;
                }
            }

            if(take<=0)
            {
                flag = false ;
                break ;
            }
        }

        if(flag){
            cout << "YES\n" ;
        }else{
            cout << "NO\n"  ;
        }

        

    }

    return 0 ;
}