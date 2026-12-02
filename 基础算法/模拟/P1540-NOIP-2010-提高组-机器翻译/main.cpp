#include <bits/stdc++.h>
using namespace std;


bool words[1010]; // 1. 开大一点，防止单词 1000 越界


int main() {
    int m, n;
    cin >> m >> n; 
    queue<int> q;
    int cnt = 0;


    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        if (words[x]) {
            continue;
        }
        cnt++;
        if (q.size() == m) {
            words[q.front()] = false; // 3. 划掉被踢出的队头老单词
            q.pop();
        }
        q.push(x);                    // 新单词入队并标记为 true
        words[x] = true;
    } // 4. for 循环在这里结束


    cout << cnt << "\n";
    return 0;
}
