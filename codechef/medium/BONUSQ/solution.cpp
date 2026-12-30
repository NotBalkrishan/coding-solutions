#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, m, k;
        cin >> n >> m >> k;

        vector<string> marks(n);
        vector<int> bonus(m, 0);

        int pass = 0;

        for(int i = 0; i < n; i++)
        {
            cin >> marks[i];

            int score = 0;

            for(int j = 0; j < m; j++)
            {
                score += marks[i][j] - '0';
            }

            if(score >= k)
            {
                pass++;
            }
            else if(score == k - 1)
            {
                for(int j = 0; j < m; j++)
                {
                    if(marks[i][j] == '0')
                    {
                        bonus[j]++;
                    }
                }
            }
        }

        int ans = pass;

        for(int j = 0; j < m; j++)
        {
            ans = max(ans, pass + bonus[j]);
        }

        cout << ans << endl;
    }

    return 0;
}