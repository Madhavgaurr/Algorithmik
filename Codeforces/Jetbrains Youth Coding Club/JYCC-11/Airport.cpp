#include<iostream>
#include<cmath>
#include<vector>
#include<map>
#include<set>


using namespace std ;

int main(){
	  int n , m ;
	  cin >> n >> m ;
	  vector<int> a(m) ;
	  vector<int> b(m) ;
	  for(int i=0;i<m;i++){
	  	cin >> a[i] ;
	  	b[i] = a[i] ;
	  }

	  int min_fair = 0 ;
	  int max_fair = 0 ;

	  for(int i=1 ;i<=n ;i++){
          int k = INT_MIN ;
          int inx = 0 ;
          for(int j=0;j<m;j++){
          	  if(k<a[j]){
          	  	k = a[j] ;
          	  	inx = j ;
          	  }
          }

          max_fair += k ;
          a[inx]-- ;
	  }

	  
	    for(int i=1 ;i<=n ;i++){
          int l = INT_MAX ;
          int inx = 0 ;
          for(int j=0;j<m;j++){
          	  if(l>b[j] && b[j]!=0){
          	  	l = b[j] ;
          	  	inx = j ;
          	  }
          }

          min_fair += l ;
          b[inx]-- ;
	  }

	cout << max_fair  << " " << min_fair << "\n" ;

	 

}