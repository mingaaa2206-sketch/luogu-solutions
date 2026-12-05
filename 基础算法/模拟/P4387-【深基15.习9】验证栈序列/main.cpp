#include <bits/stdc++.h>
using namespace std;


int a[100005];  // 题目给的入栈顺序
int b[100005];  // 题目要求的出栈顺序


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int q;
    cin >> q;


    for (int i = 1; i <= q; i++)
    {
        stack<int> pu;


        int n;
        cin >> n;  


        for (int j = 1; j <= n; j++)
        {
            cin >> a[j];  // 先把入栈顺序存下来，等读完 b 再压栈
        }


        for (int j = 1; j <= n; j++)
        {
            cin >> b[j];
        }


        int k = 1;  // 下一个要弹出的数是 b[k]


        for (int j = 1; j <= n; j++)
        {
            pu.push(a[j]);  // 这次只压入一个数


            // 栈顶正好是下一个要弹的数，就把它弹出来
            while (k <= n && !pu.empty() && pu.top() == b[k])
            {
                pu.pop();
                k++;  // 这个数已经弹出，接着检查 b[k]
            }
        }


        // k 从 1 开始，成功弹出 n 个数后就会到 n + 1
        if (k == n + 1)
        {
            cout << "Yes\n";
        }
        else
        {
            cout << "No\n";
        }
    }


    return 0;
}
