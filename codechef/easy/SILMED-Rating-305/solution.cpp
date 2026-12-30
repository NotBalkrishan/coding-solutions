#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int x,y,z;
	cin>>x>>y>>z;
	int sum=x+y+z;
	cout<<sum-min(x,min(y,z))-max(x,max(y,z))<<endl;

}
