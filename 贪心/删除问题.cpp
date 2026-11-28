#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    string n;
    int k;
    cin >> n >> k;

    string ans;

    for(char c : n){
        while(k > 0 && !ans.empty() && ans.back() > c ){
            ans.pop_back();
            k--;
        }
        ans.push_back(c);
    }
    while(k > 0){
        ans.pop_back();
        k--;
    }
    int pos = 0;
    while(pos < (int)ans.size() && ans[pos] == '0'){
        pos++;
    }

    ans = ans.substr(pos);

    if(ans.empty()){
        cout << 0 << endl;
    }else {
        cout << ans << endl;
    }


    return 0;
}