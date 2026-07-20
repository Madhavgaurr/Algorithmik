#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int i = 0;
    int j = n - 1;

    int A = 0, B = 0;

    while (i <= j)
    {
        if (i == j)
        {
            A++;
            break;
        }
        else if (a[i] == a[j])
        {
            A++;
            B++;
            i++;
            j--;
        }
        else if (a[j] > a[i])
        {
            if (a[j] > a[i] && j - 1 == i)
            {
                B++;
                A++;
                break;
            }
            a[j] = a[j] - a[i];
            i++;
            A++;
        }
        else
        {
            if (a[i] > a[j] && i + 1 == j)
            {
                A++;
                B++;
                break;
            }
            a[i] = a[i] - a[j];
            j--;
            B++;
        }
    }

    cout << A << " " << B;
}