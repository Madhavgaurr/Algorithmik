#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include<bits/stdc++.h>

using namespace __gnu_pbds;

//typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> indexed_set;


using namespace std ;

int main(){
    int n , m ;
    cin >> n >> m ;
    vector<int> a(n) ;
    for(int i=0;i<n;i++){
        cin >> a[i] ;
    }

    sort(a.begin(),a.end()) ;

    int two_diff_genre = 0 ;
    int ans = -1 ;

    for(int i=0;i<n-1;i++){
        int key =  a[i] ;

        int low = 0 ;
        int high = n-1;

        if(a[i]<m){

        while(low<=high){

            int mid = low + (high-low)/2 ;

            if(a[mid]<=key){
                low = mid+1 ;
            }else{
                ans = mid ;
                high = mid-1 ;
            }
        }
        two_diff_genre += (n-1) -ans+1 ;
    }
        
}

    cout << two_diff_genre << "\n" ;
}