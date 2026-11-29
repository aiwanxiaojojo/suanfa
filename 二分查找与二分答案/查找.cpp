#include<bits/stdc++.h>
using namespace std;
int main(){
    int n ,m;
    cin >> n >> m;
    vector<int> a(n);
    for(int i = 0; i< n;i++){
        cin >> a[i];
    }
    for(int i = 0; i< m; i++){
        int t;
        cin >> t;

        auto it = lower_bound(a.begin(), a.end(), t);
        int index = (int)(it-a.begin());

        if(i > 0){
            cout << ' ';
        }

        if(index < n && a[index] == t){
            cout << index + 1;
        }else{
            cout << -1;
        }
    }
    cout << '\n';
    return 0;
}
