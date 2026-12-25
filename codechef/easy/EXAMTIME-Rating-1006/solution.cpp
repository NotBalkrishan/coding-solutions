#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--)
    {
        int marks[2][3], sum[2]={0};
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<3;j++)
            {
                cin>>marks[i][j];
                sum[i]+=marks[i][j];
            }
        }
        if(sum[0]>sum[1])
        {
            cout<<"Dragon"<<endl;
        }
        else if(sum[1]>sum[0])
        {
            cout<<"sloth"<<endl;
        }
        if(sum[0]==sum[1])
        {
            if(marks[0][0]>marks[1][0])
            {
                cout<<"Dragon"<<endl;
            }
            else if(marks[1][0]>marks[0][0])
            {
                cout<<"Sloth"<<endl;
            }
            if(marks[0][0]==marks[1][0])
            {
                if(marks[0][1]>marks[1][1])
                {
                    cout<<"Dragon"<<endl;
                }
                else if(marks[0][1]<marks[1][1])
                {
                    cout<<"Sloth"<<endl;
                }
                else if(marks[0][1]==marks[1][1])
                {
                    cout<<"Tie"<<endl;
                }
                
            }
        }
    }
}
