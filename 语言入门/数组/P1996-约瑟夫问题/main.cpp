#include<iostream>
using namespace std;


int main()
{
    int n,m;
    cin>>n>>m;
    int arr[105]={0};


    int out=0;//记录已经出圈的总人数
    int num=0;//当前的报数（1到m）
    int pos=0;//当前遍历到的人的编号（1到n）


    //只要出圈的人数还没达到n,就继续循环
    while(out<n)
    {
        pos++;//移动到下一个人
        if(pos>n)//如果超过了第n个人，绕回到第一个人
        {
            pos=1;
        }


        //只有还在圈里的人（arr[pos]==0)，才有资格报数
        if(arr[pos]==0)
        {
            num++;//报数加一
            if(num==m)
            {
                cout<<pos<<" ";//输出出圈人的编号
                arr[pos]=1;//标记为已出圈
                out++;//出圈人数加一
                num=0;//报数清零，下一个人重新从1开始
            }
        }
    }
    return 0;
}
