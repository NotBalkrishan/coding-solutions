#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t,a,b,c,d,e;
	cin>>t;
	while(t--)
	{
	    cin>>a>>b>>c>>d>>e;
        if((((a+b)<=d) && c<=e) || (((a+c)<=d) && b<=e) || (((c+b)<=d) && a<=e))
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
	}

}
