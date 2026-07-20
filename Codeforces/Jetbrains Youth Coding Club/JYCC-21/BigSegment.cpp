#include<bits/stdc++.h>

using namespace std ;

int main()
{
   int n ;
   cin >> n ;

   vector<pair<int,int>> a(n) ;

   int min = INT_MAX ;
   int max = INT_MIN ;

   for(int i=0;i<n;i++)
   {
      cin >> a[i].first >> a[i].second ;

      if(a[i].first<min)
      {
        min = a[i].first  ;
      }

      if(a[i].second>max)
      {
        max = a[i].second ;
      }
   }

   bool flag = false ;
   int index = 0 ;

   for(int i=0;i<n;i++)
   {
      if(a[i].first==min && a[i].second==max)
      {
        flag = true ;
        index = i+1 ;
        break ;
      }
   }

   if(flag)
   {
     cout << index << "\n" ;
   }else{
     cout << -1 << "\n"    ;
   }

   return 0 ;
}