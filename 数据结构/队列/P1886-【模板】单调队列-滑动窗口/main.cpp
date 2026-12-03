#include<bits/stdc++.h>
using namespace std;
int n,k;
int a[1000005];
int main()
{
    cin>>n>>k;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    deque<int>q;
    for(int i=1;i<=n;i++)
    {
        if(!q.empty()&&q.front()<=i-k)
        {
            q.pop_front();
        }
        while(!q.empty()&&a[q.back()]>=a[i])
        {
            q.pop_back();
        }
        q.push_back(i);
        if(i>=k)
        {
            cout<<a[q.front()]<<" ";
        }
    }
    cout<<"\n";
    q.clear();
    for(int i=1;i<=n;i++)
    {
        if(!q.empty()&&q.front()<=i-k)
        {
            q.pop_front();
        }
        while(!q.empty()&&a[q.back()]<=a[i])
        {
            q.pop_back();
        }
        q.push_back(i);
        if(i>=k)
        {
            cout<<a[q.front()]<<" ";
        }
    }
    return 0;
}
