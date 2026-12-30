#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t,n,x;
	cin>>t;
	while(t--)
	{
	    cin>>n>>x;
	    int pr[n];
	    int rp=0,count=0;
	    for(int i=0;i<n;i++)
	    {
	        cin>>pr[i];
	        rp+=pr[i];
	    }
	    for(int i=0;i<n;i++)
	    {
	        if(x-pr[i]==rp)
	        {
	            count++;
	        }
	    }
	    if(count==1)
	    {
	        cout<<"YES"<<endl;
	    }
	    else
	    {
	        cout<<"NO"<<endl;
	    }
	}

}
