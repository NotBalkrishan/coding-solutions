#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--)
    {
        string s1,s2;
        cin>>s1>>s2;
        int cnt1=0,cnt2=0;
        for(int i=0;s1[i]!='\0';i++)
        {
            if(s1[i]=='?' || s2[i]=='?')
            {
                cnt1++;
            }
            else if(s1[i]!=s2[i])
            {
                cnt1++;
                cnt2++;
            }
        }
        cout<<cnt2<<" "<<cnt1<<endl;
    }
}
