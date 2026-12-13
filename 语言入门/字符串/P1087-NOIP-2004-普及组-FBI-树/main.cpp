#include<bits/stdc++.h>
using namespace std;
string s;
char dfs(int l,int r)
{
    char type;
    if(l==r)
    {
        if(s[l]=='0')
        {
            type='B';
        }
        else
        {
            type='I';
        }
    }
    else
    {
        int mid=(l+r)/2;
        char a=dfs(l,mid);
        char b=dfs(mid+1,r);
        if(a==b)
        {
            type=a;
        }
        else
        {
            type='F';
        }
    }
    cout<<type;
    return type;
}
int main()
{
    int n;
    cin>>n>>s;
    int len=s.size();
    dfs(0,len-1);
    return 0;
}
