#include <iostream>
#include <deque>
using namespace std;


int a[2000005];


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int n, m;
    cin >> n >> m;


    deque<int> q;  // 存下标，队首对应当前窗口的最小值


    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];


        // 这一轮从 i - m 开始看，更早的下标出队
        while (!q.empty() && q.front() < i - m)
        {
            q.pop_front();
        }


        // 当前数还没入队，先回答“它前面”的最小值
        if (q.empty())
        {
            cout << 0 << '\n';
        }
        else
        {
            cout << a[q.front()] << '\n';
