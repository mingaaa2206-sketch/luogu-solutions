#include<bits/stdc++.h>
using namespace std;
string in,post;
void dfs(int l1,int r1,int l2,int r2)
{
    if(l1>r1)
    {
        return;
    }
    char root=post[r2];
    cout<<root;
    int k=l1;
    while(in[k]!=root)
    {
        k++;
    }
    int len=k-l1;
    dfs(l1,k-1,l2,l2+len-1);
    dfs(k+1,r1,l2+len,r2-1);
}
int main()
{
    cin>>in>>post;
    dfs(0,in.size()-1,0,post.size()-1);
    


    return 0;
}
