#include<bits/stdc++.h>

using namespace std ;

int main(){
   int n , x ;
   cin >> n >> x ;
   int arrives = 0 ;

   for(int i=1;i<=n;i++){
     if(!(x%i) && (x/i)<=n){
        arrives+=1 ;
     }
   }

   cout << arrives << "\n" ;
}