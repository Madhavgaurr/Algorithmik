#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n , k ;
    cin >> n >> k ;
    vector<int> arr ;
    for(int i=0;i<n;i++){
        char c ;
        cin >> c ;
        if(c=='.'){
           arr.push_back(i) ;
        }
    }

    arr.resize(arr.size()) ;

    bool flag = true ;

    for(int i=0;i<arr.size()-1;i++){
        if(arr[i+1]<=(arr[i]+k)){

        }else{
            flag = false ;
            break ;
        }
    }

    if(flag){
        cout << "YES \n" ;
    }else{
        cout << "NO \n" ;
    }
}