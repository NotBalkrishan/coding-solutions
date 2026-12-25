#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t,n;
	cin>>t;
	while(t--)
	{
	    cin>>n;
	    int bin[n],sum=0;
	    for(int i=0;i<n;i++)
	    {
	        cin>>bin[i];
	        sum+=bin[i];
	    }
	    if(sum%2==0)
	    {
	        cout<<"YES"<<endl;
	    }
	    else
	    {
	        cout<<"No"<<endl;
	    }
	}

}
