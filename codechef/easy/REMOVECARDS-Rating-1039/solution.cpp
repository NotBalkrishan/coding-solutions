#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t,n;
	cin>>t;
	while(t--)
	{
	    cin>>n;
	    int no[n],max=0;;
	    unordered_map<int,int> freq;
	    for(int i=0;i<n;i++)
	    {
	        cin>>no[i];
	        freq[no[i]]++;
	        if(freq[no[i]]>max)
	        {
	            max=freq[no[i]];
	        }
	    }
	    cout<<n-max<<endl;
	}

}
