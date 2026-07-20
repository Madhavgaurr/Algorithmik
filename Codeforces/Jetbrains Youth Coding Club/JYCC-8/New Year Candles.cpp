#include<iostream>
#include<vector>


using namespace std ;

int main(){
	int n , k ;

	cin >> n >> k ;

	int hours = 0 ;
    int remh  = 0 ;

    while(n>=1){
        
        if(n>k && n%k>0){
            remh+= n%k ;
            n -= n%k ;
        }

        hours+=n;
        n = n/k ;
    }

    cout << hours <<  " " <<remh <<"\n" ;
}