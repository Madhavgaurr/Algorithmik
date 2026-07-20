#include<bits/stdc++.h>

using namespace std ;


int main(){
	int n , m ;
	cin >> n >> m ;
	string s ;
	cin >> s ;
	vector<char> CharacterChanger(256) ;
	// character to integer c is a which is 97 so a will be at 0 97-97=0
	for(char c = 'a' ;c<='z';c++){
		CharacterChanger[c] = c ;
	}

	while(m--){
		char c1 , c2 ;
		cin >> c1 >> c2 ;
		
		for(char c='a';c<='z';c++){
			if(CharacterChanger[c]==c1){
				CharacterChanger[c] = c2 ;
			}else if(CharacterChanger[c]==c2){
				CharacterChanger[c] = c1 ;
			}
		}
		
	}

	for(char c: s){
		cout << CharacterChanger[c];
	}

}