#include <iostream>

using namespace std;

int main()
{
    int n, a, b;
    cin >> n;
    cin >> a;
    cin >> b;

    int x = 0, y = 0;

    int i = 1;

    int flag = 1;

    if (n % a == 0 || n % b == 0 )
    {
        if (n % a == 0)
        {
            cout << "YES" << "\n";
            cout << n / a << " " << 0 << "\n";
        }
        else if (n % b == 0)
        {
            cout << "YES" << "\n";
            cout << 0 << " " << n/b << "\n";
        }
        else
        {
            cout << "NO" << "\n";
        }
    }
    else
    {

        while (true)
        {
            if (((n - (b * i)) % a) == 0)
            { 
                x = (n - (b * i)) / a;
                break;
            }

            if (b * i > n)
            {
                flag = 0;
                break;
            }

            i++;
        }

        y = (n - (a * x)) / b;
       
        if (flag && x>0 && y>0)
        {
            cout << "YES" << "\n";
            cout << x << " " << y << "\n";
        }
        else
        {
            cout << "NO" << "\n";
        }
    }
}