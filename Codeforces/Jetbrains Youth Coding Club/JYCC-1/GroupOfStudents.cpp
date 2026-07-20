#include <iostream>
#include <vector>
#include <math.h>

using namespace std;

int main()
{
    int n, x, y, k = 0;
    cin >> n;

    int sum = 0;

    vector<int> a(n + 1);

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        sum += a[i];
    }

    cin >> x >> y;

    int th = 0;

    int rem = 0;

    for (int i = 1; i <= n; i++)
    {
        th += a[i];
        rem = sum - th;

        if ((th >= x && th <= y) && (rem >= x && rem <= y))
        {
            cout << i + 1 << "\n";
            return 0;
        }
    }

    cout << 0;
}