#include<bits/stdc++.h>

typedef long long ll ;

using namespace std ;

void InclusionExclusion(ll n){

   ll singles = (n/2) + (n/3) + (n/5) + (n/7) ;
   ll doubles = (n/6) + (n/10)+ (n/14)+ (n/15) + (n/21) + (n/35) ;
   ll triples = (n/30)+ (n/42)+ (n/70)+ (n/105) ;
   ll quadruples =(n/210) ;
   cout << n - ((singles-doubles)+(triples-quadruples)) << "\n" ;

}

int main(){
   ll n ;
   cin >>  n ; 
   InclusionExclusion(n) ;
}