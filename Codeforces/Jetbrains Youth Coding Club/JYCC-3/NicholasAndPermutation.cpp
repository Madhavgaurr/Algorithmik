#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

int main()
{

    int n;
    cin >> n;

    vector<int> a(n + 1);

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    int maxd = 0;

    int min = a[1];
    int minIndex = 1;
    int max = 0;
    int maxIndex = 1;

    for (int i = 1; i <= n; i++)
    {

        if (a[i] < min)
        {
            min = a[i];
            minIndex = i;
        }

        if (a[i] > max)
        {
            max = a[i];
            maxIndex = i;
        }
    }

    int maxd1 = 0, maxd2 = 0;

    maxd1 = std::max(abs(n-maxIndex), abs(maxIndex - 1));
    maxd2 = std::max(abs(n-minIndex), abs(minIndex - 1));

     

    maxd = std::max(maxd1, maxd2);

    cout << maxd << "\n";
}