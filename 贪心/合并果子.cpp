#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;

    priority_queue<long long, vector<long long>,
        greater<long long>> pq;

    for(int i = 0; i < n; i++){
        long long x;
        cin >> x;
        pq.push(x);
    }

    long long answer = 0;

    while(pq.size() > 1){

        long long a = pq.top();
        pq.pop();

        long long b = pq.top();
        pq.pop();
        long long merged = a + b;
        answer += merged;

        pq.push(merged);
    }
    cout << answer << endl;
    return 0;

}