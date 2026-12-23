#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,n,k;
    cin>>t;
    while(t--)
    {
        cin>>n;
        cin>>k;
        int a[n];
        int sum=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            sum=sum+a[i];
            if(sum>k)
            {
                sum=sum-a[i];
                cout<<"0";
            }
            else
            {
                cout<<"1";
            }
            
        }
        cout<<endl;
    }
}
