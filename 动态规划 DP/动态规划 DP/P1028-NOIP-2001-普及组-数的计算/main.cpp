#include <bits/stdc++.h>
using namespace std;


int main()
{
    int n;
    cin >> n;


    // f[i] 表示以 i 开头的合法数列个数
    vector<long long> f(n + 1);


    f[1] = 1;  // 只有 [1]，因为 1 后面接不了正整数


    for (int i = 2; i <= n; i++)
    {
        f[i] = f[i - 1];  // 先算上原来那些第二项的选择，以及只放 i 的情况


        if (i % 2 == 0)
        {
            // 比如 i 从 5 到 6，第二项多了一种选择 3
            // 选了 3 以后，有 f[3] 种合法数列
            f[i] += f[i / 2];
        }
    }


    cout << f[n] << '\n';
    return 0;
}
