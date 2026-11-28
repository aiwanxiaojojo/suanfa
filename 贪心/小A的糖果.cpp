#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n;
    long long x;
    cin >> n >> x;
    vector<long long> a(n);
    for(int i = 0; i < n;i++){
        cin >> a[i];
    }
    long long answer = 0;
    
    for(int i = 1 ;i < n;i++){
        long long excess = a[i-1] + a[i] - x;

        if(excess <= 0){
            continue;
        }

        long long eatRight = min(a[i],excess);
        a[i] -= eatRight;
        answer += eatRight;
        excess -= eatRight;
        if(excess > 0){
            a[i-1] -= excess;
            answer += excess;
        }
    }
    cout << answer << '\n';
    return 0;
}