#include <bits/stdc++.h>
using namespace std;

int main() {
    
    string s ;

    cin >> s ;

    long long LongestRepetition = LLONG_MIN ;

    long long Repetition = 1 ;


    size_t i = 1 ;

    // ATTCGGGA

    while(i<=s.size())
    {
        if(s[i]==s[i-1])
        {
            Repetition+= 1 ;
        }else{
            LongestRepetition = max(LongestRepetition,Repetition) ;
            Repetition = 1 ;
        }
        i++ ;
    }

    cout << LongestRepetition << "\n" ;



    return 0;
}