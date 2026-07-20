/*
1) Dog needs atleast k walks for any 2 consecutive days in order to feel good .
2) For example, if k = 5 and yesterday Polycarp went for a walk with Cormen 2 times, today he has to go for a walk at least 3 times.


*/

#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;

    vector<int> a(n + 1);

    int steps = 0;

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    for (int i = 2; i <= n; i++)
    {
        int bc = a[i];
        if (a[i] + a[i - 1] < k)
        {
            a[i] = k - a[i - 1];
        }

        steps += a[i] - bc;
    }

    cout << steps << "\n";

    for (int i = 1; i <= n; i++)
    {
        cout << a[i] << " ";
    }
}