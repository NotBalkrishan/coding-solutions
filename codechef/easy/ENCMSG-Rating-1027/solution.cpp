#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t,n;
	cin>>t;
	while(t--)
	{
	    cin>>n;
	    string msg;
	    char temp;
	    cin>>msg;
	    for(int i=0;i+1<n;i+=2)
	    {
	        temp=msg[i];
	        msg[i]=msg[i+1];
	        msg[i+1]=temp;
	    }
	    for(int i=0;i<n;i++)
	    {
	        msg[i]='z'-(msg[i]-'a');
	    }
	    cout<<msg<<endl;
	}

}
