#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<string> s(m + 1);
    vector<int> a(n + 1);

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    for (int i = 1; i <= m; i++)
    {
        cin >> s[i];
    }

    sort(s.begin(), s.end());
    sort(a.begin(), a.end());

    int c = 1;

    vector<int> q;

    for (int i = 1; i <= m; i++)
    {
        if (s[i] == s[i + 1])
        {
            c++;
        }
        else
        {
            q.push_back(c);
            c = 1;
        }
    }

    int i = 1;
    int j = n;

    sort(q.begin(), q.end());

    int minSum = 0;
    int maxSum = 0;

    vector<int> qr(q.rbegin(), q.rend());

    for (auto it : qr)
    {

        minSum += it * a[i];
        i++;

        maxSum += it * a[j];
        j--;
    }

    cout << minSum << " " << maxSum;
}