#include <iostream>
typedef long long LL;
using namespace std;

/*
L    R
107 109

L  R
34 44

R-L = 10

44! / 34! = 44 43 42 41 40


*/

int main()
{

    int ans;
    LL L, R;
    cin >> L >> R;

    if (R - L >= 10)
    {
        cout << 0 << "\n";
    }
    else
    {
        ans = 1;
        for (LL i = L + 1; i <= R; i++)
        {
            ans = (1LL * ans * (i % 10)) % 10;
        }

        cout << ans << "\n";
    }

    return 0;
}