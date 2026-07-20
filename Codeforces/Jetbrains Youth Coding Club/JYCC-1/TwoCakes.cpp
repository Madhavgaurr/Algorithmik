#include <iostream>
#include <vector>
#include <math.h>

using namespace std;

int main()
{
    int n, a, b;
    cin >> n >> a >> b;

    int res = 0;

    for (int k = 1; k < n; k++)
    {

        int x = min(a / k, b / (n - k));
        res = max(res, x);
    }

    cout << res << "\n";
}

/*
n = 4 , a = 7 , b = 10
res = 0  

k = 1 ;
x = min(7,3)
res = max(0,3)

res = 3 

k=2 



*/