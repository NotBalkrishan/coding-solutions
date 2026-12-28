#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,n;
    cin>>t;
    while(t--)
    {
        cin>>n;
        string bin;
        cin>>bin;
        int cnt1=0,cnt2=0;
        
        for(int i=0;i<n;i++)
        {
            if(bin[i]=='1')
            {
                cnt1++;
            }
            else if(bin[i]=='0')
            {
                cnt2++;
            }
        }
        cout<<min(cnt1,cnt2+1)<<endl;
    }
}
