#include<bits/stdc++.h>
using namespace std;
struct people{
    int index;
    double time;
    
};
int main(){
    int n;
    cin >> n;
    vector<people> x(n+1);
    for(int i = 1; i <= n; i++){
        cin >> x[i].time;
        x[i].index = i;
    }
    sort(x.begin()+1,x.end(),[](const people&a, const people&b){
        if(a.time != b.time){
            return a.time < b.time;
        }
    });
    for(int i = 1; i<= n; i++){
        cout << x[i].index << ' ';
    }
    cout << endl;
    double sum = 0;
    for(int i = 1 ;i <= n; i++){
        for(int j = n-i; j > 0; j--){
            sum += x[i].time;
        }
    }
    cout << fixed << setprecision(2) << sum / n << endl;



    return 0;
}