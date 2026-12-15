#include<bits/stdc++.h>
using namespace std;


int main()
{
    int n;
    cin>>n;


    int temp[100]={1}; // 存储阶乘
    int S[100]={0};    // 存储阶乘之和


    for(int i=1;i<=n;i++)
    {
        // 高精度乘法，相当于 temp*=i
        int carry=0; // 进位


        for(int j=0;j<100;j++)
        {
            int x=temp[j]*i+carry;
            temp[j]=x%10;
            carry=x/10;
        }


        // 高精度加法，相当于 S+=temp
        carry=0;


        for(int j=0;j<100;j++)
        {
            int x=S[j]+temp[j]+carry;
            S[j]=x%10;
            carry=x/10;
        }
    }


    // 去掉多余的前导零
    int p=99;
    while(p>0&&S[p]==0)
        p--;


    // 倒序输出
    for(int i=p;i>=0;i--)
        cout<<S[i];


    return 0;
}
