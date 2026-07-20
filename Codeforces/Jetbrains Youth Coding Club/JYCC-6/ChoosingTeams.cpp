#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;

    vector<int> a(n + 1);

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        a[i] += k;
    }

    int Eligible = 0;

    for (int i = 1; i <= n; i++)
    {
        if (a[i] <= 5)
        {
            Eligible++;
        }
    }

    if (Eligible != 0)
    {
        cout << Eligible / 3 << "\n";
    }
    else
    {
        cout << 0 << "\n";
    }

    return 0;
}