#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        sum += a[i];
    }

    sort(a.begin(), a.end());
    reverse(a.begin(),a.end()) ;
    int t1 = (sum / 2) + 1;

    int s2 = 0;

    for (int i = 0 ; i <n; i++)
    {
        s2 += a[i];
        if (s2 >= t1)
        {   
            cout << i + 1 << "\n";
            break;
        }
    }

    return 0;
}