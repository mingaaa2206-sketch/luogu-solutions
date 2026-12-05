#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int T;
    cin >> T;


    for (int i = 0; i < T; ++i) {
        stack<unsigned long long> st;
        int n;
        cin >> n;


        for (int j = 0; j < n; ++j) {
            string s;
            cin >> s;


            if (s == "push") {
                unsigned long long x;
                cin >> x;
                st.push(x);
            } else if (s == "query") {
                if (st.empty())
                    cout << "Anguei!\n";
                else
                    cout << st.top() << '\n';
            } else if (s == "pop") {
