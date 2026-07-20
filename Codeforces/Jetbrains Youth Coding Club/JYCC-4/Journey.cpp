#include<iostream>
#include<vector>

using namespace std ;

// 0 1 2 3 4 5 6 7 8
// 0 1 0 1 0 1 0 
// 0 1 2 0 1 2 

int main(){
	int t ;
	cin >> t ;
	while(t--){
		int n ,a,b,c;
		cin >> n >> a >> b >> c;
		vector<int> arr = {a,b,c} ;

		int sum  = 0 ;
		int i = 0  ;
		int cnt = 0  ;

		while(sum<n){
 
          cnt++ ;

          sum += arr[i] ;

          //cout << sum << " " ;

          i++ ;

         if(i>=3){
         	i = i%3 ;
         }


		}

		cout << cnt << "\n" ;

	}
}