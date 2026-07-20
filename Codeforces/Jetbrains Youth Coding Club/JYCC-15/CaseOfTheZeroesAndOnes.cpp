#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n ;
    string s ;
    cin >> n >> s ;
    int noz = 0 ;
    int noo = 0 ;

    for(int i=0;i<s.size();i++){
        if(s[i]=='0'){
            noz+=1 ;
        }else{
            noo+=1 ;
        }
    }

    int minofzo = min(noo,noz) ;

     cout << s.size() - (2*minofzo) << "\n" ;
}