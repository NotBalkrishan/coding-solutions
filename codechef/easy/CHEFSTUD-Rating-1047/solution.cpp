#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    string s;
	    cin>>s;
	    int count=0;;
	    for(int i=0;s[i]!='\0';i++)
	    {
	        if(s[i]=='<')
	        {
	            if(s[i+1]=='>')
	            {
	                count++;
	            }
	        }
	    }
	    cout<<count<<endl;
	}

}
