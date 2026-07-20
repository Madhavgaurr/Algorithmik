#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m;
    cin >> n ; 
    vector<int> a(n);
    int minimum = INT_MAX ;
    int minIndex = -1 ;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if(a[i]<minimum){
            minimum = a[i] ;
            minIndex = i ;
        }
    }
    
    int minDiff = INT_MAX ;

    for(int i=0;i<n;i++){
        if(a[i]==minimum && minIndex!=i){
           minDiff = min(minDiff,abs(i-minIndex)) ;
           minIndex = i ;
        }
    }

    cout << minDiff << "\n" ;
}