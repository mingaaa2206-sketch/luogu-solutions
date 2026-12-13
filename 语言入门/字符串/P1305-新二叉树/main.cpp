#include<bits/stdc++.h>
using namespace std;
const int N=123;
char l[N];
char r[N];
void dfs(char u)
{
    if(u=='*')
    return;
    cout<<u;
    dfs(l[u]);
    dfs(r[u]);
}
int main()
{
    int n;
    cin>>n;
    char root;
    for(int i=1;i<=n;i++)
    {
        string s;
        cin>>s;
        if(i==1)
        {
            root=s[0];
        }
        l[s[0]]=s[1];
        r[s[0]]=s[2];
        
    }
    dfs(root);
    return 0;
}
