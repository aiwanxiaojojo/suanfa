#include<bits/stdc++.h>
using namespace std;
struct money{
    double weight;
    double value;
    double bi;
};
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, t;
    cin >> n >> t;
    vector<money> x(n);
    for(int i = 0; i< n; i++){
        cin >> x[i].weight >> x[i].value;
        x[i].bi = x[i].value / x[i].weight;
    }
    sort(x.begin(), x.end(),
         [](const money&a, const money&b){
        if(a.bi != b.bi){
            return a.bi > b.bi;
        }});
    double have = 0;
    double na = 0;
    for(int i = 0; i< n;i++){
        if(x[i].weight <= t-have){
            have += x[i].weight;
            na += x[i].value;
        }else{
            na += (t - have)*x[i].bi;
            break;
        }
    }
    cout << fixed << setprecision(2) << na << endl;
    return 0;
}