#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t,n,a;
	cin>>t;
	while(t--)
	{
	    cin>>n>>a;
	    cout<<min(n-a,a)<<endl;
	}

}
