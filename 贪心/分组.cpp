#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    map<int, priority_queue<int, vector<int>, greater<int>>> groups;

    for (int x : a) {
        auto it = groups.find(x - 1);

        if (it != groups.end() && !it->second.empty()) {
            int len = it->second.top();
            it->second.pop();

            if (it->second.empty()) {
                groups.erase(it);
            }

            groups[x].push(len + 1);
        } else {
            groups[x].push(1);
        }
    }

    int answer = INT_MAX;
    for (auto& entry : groups) {
        answer = min(answer, entry.second.top());
    }

    cout << answer << '\n';
    return 0;
}
