#ifndef BZ
#pragma GCC optimize "-O3"
#endif

#include<bits/stdc++.h>

#define FASTIO
#define ALL(v)  (v).begin() , (v).end()

#define EB emplace_back

#ifdef FASTIO
#define scanf abacaba
#define printf abacaba
#endif
 
typedef long long ll ;
typedef long double ld ;
typedef unsigned long long ull ;

using namespace std ;

const int MAXN = 120000 ;

int n , m ;
vector<int> adj[MAXN] ;
ll c[MAXN] ;
ll gl ;
int visited[MAXN] ;

void dfs(int source){
    visited[source]=1 ;
    gl = min(gl,c[source]) ;
    //cout << source << " " ;
    for(auto v : adj[source]){
        if(!visited[v]){
            dfs(v) ;
        }
    }
}

int main(){
    #ifdef FASTIO
	ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    #endif
    cin >> n >> m ;
    for(int i=0;i<n;i++){
        cin >> c[i] ;
    }

    for(int i=0;i<m;++i){
        int a , b ;
        cin >> a >> b ;
        --a , --b ;
        adj[a].push_back(b) ;
        adj[b].push_back(a) ;
    }
    
    ll ans = 0 ;
    for(int i=0;i<n;++i){
        if(visited[i]) continue ; // not execute the statements after
        gl = (ll)1e9 + 100 ;
        dfs(i) ;
      //  cout << gl << " ";
        ans += gl ;
    }

    cout << ans << "\n" ;
}

