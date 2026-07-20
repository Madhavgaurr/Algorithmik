#include<bits/stdc++.h>

using namespace std ;

int main(){
    int n ;
    cin >> n ;
    map<string,int> mp ;
    map<string,string> mp1 ;
    mp["purple"] = 0 ;
    mp["green"] = 0 ;
    mp["blue"] = 0 ;
    mp["orange"] = 0 ;
    mp["red"] = 0 ;
    mp["yellow"] = 0 ;

    mp1["purple"] = "Power" ;
    mp1["green"] = "Time" ;
    mp1["blue"] = "Space" ;
    mp1["orange"] = "Soul" ;
    mp1["red"] = "Reality" ;
    mp1["yellow"] = "Mind" ;

    for(int i=0;i<n;i++){
        string s ;
        cin >> s ;
        mp[s] = 1 ;
    }

    cout << 6-n << "\n" ;

    for(auto it : mp){
        if(it.second==0){
            cout << mp1[it.first] << "\n" ;
        }
    }
}