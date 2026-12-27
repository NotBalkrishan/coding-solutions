#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t, a, b;
    cin >> t;
    while (t--)
    {
        cin >> a >> b;
        int x = 1, y = 2;
        while (true)
        {

            if (x > a)
            {
                cout << "Bob" << endl;
                break;
            }
            a-=x;
            if (y > b)
            {
                cout << "Limak" << endl;
                break;
            }
            b-=y;
            x+=2;
            y+=2;
        }

    }

}