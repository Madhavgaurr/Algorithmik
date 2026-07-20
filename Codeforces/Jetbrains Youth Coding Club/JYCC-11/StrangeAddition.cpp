#include<bits/stdc++.h>

using namespace std ;


int main(){
	int n ;
    cin >> n ;
    vector<string> HasZero ;
    vector<string> NoZero ;

    for(int i=0;i<n;i++){

        string s;
        cin >> s;
        bool flag = false ;
        for(int i=0;i<s.size();i++){
            if(s[i]=='0'){
                flag = true ;
                break ;
            }
        } 
        if (flag) HasZero.push_back(s);
        if (!flag) NoZero.push_back(s);
    }

    int hz= HasZero.size();
    int nz= NoZero.size() ;

    vector<string> answer ;

    if(hz>nz){
        int zp = hz-nz ;
        if(zp%2==0){
           for(auto it : NoZero){
              answer.push_back(it) ;
           }
           for(auto it : HasZero){
              answer.push_back(it) ;
           }
        }else{
           for(auto it : NoZero){
              answer.push_back(it) ;
           }
           int point = 0 ;
           for(auto it:HasZero){
               
               //cout << point << " " ;
               if(point==hz-1){
                break ;
               }
               answer.push_back(it) ;
               point+=1 ;
           }
        }
    }else if(hz==nz){
         for(auto it : NoZero){
              answer.push_back(it) ;
           }
         for(auto it : HasZero){
              answer.push_back(it) ;
           }
    }else{

       for(auto it : HasZero){
        answer.push_back(it) ;
       }

       int ms = 0 ;

       for(auto it :NoZero){
         
          if(ms==hz) break ;
          answer.push_back(it) ;
           ms+=1 ;
       }



    }
    cout << answer.size() << "\n" ;
    for(auto it:answer){
        cout << it << " " ;
    }

    
}