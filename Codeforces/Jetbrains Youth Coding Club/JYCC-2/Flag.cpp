#include <iostream>
#include <vector>

using namespace std;

bool ConseCheck(string s)
{

    bool flag = true;

    for (int i = 0; i < s.size() - 1; i++)
    {
        if (s[i] == s[i + 1])
        {
        }
        else
        {
            flag = false;
        }
    }

    return flag;
}

int main()
{
    int n, m;

    cin >> n >> m;

    vector<string> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // if all string single elements equal i will add it to number array and check for consecutive elemnts
    bool flag;
    vector<int> b(n);
    for (int i = 0; i < n; i++)
    {
        flag = ConseCheck(a[i]);
        if (flag == true)
        {
            b[i] = a[i][0];
        }
        else
        {
            cout << "NO" << "\n";
            return 0;
        }
    }

    bool flg = true;

    for (int i = 1; i < b.size() - 1; i++)
    {
        if (a[i] != a[i - 1] && a[i] != a[i + 1])
        {
        }
        else
        {
            flg = false;
        }
    }

    if (flg)
    {
        cout << "YES" << "\n";
    }
    else
    {
        cout << "NO" << "\n";
    }

    return 0;
}