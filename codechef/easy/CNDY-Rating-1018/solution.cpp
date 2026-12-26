#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t,n;
	cin>>t;
	while(t--)
	{
	    cin>>n;
	    int pr[2*n];
	    unordered_map<int,int> freq;
	    int flag=1;
	    for(int i=0;i<2*n;i++)
	    {
	        cin>>pr[i];
	        freq[pr[i]]++;
	        if(freq[pr[i]]>2)
	        {
	            flag=0;
	        }
	    }
	    if(flag==1)
	    {
	        cout<<"Yes"<<endl;
	    }
	    else
	    {
	        cout<<"No"<<endl;
	    }
	}

}
