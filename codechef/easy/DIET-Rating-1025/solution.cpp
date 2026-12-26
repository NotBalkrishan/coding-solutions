
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,n,k;
    cin >> t;

    while(t--)
    {
        cin >> n >> k;

        long long protein;
        long long pro_left = 0;

        int flag = 1, x = 0;

        for(int i = 0; i < n; i++)
        {
            cin >> protein;

            pro_left = pro_left + protein - k;

            if(pro_left < 0 && flag == 1)
            {
                flag = 0;
                x = i + 1;
            }
        }

        if(flag == 0)
            cout << "No " << x << endl;
        else
            cout << "YES" << endl;
    }

    return 0;
}
