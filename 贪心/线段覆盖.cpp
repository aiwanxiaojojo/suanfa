#include<bits/stdc++.h>
using namespace std;
struct activity{
    int begin;
    int end;
    int index;
};
int main(){
    int n;
    cin >> n;
    vector<activity> x(n+1);
    for(int i = 1; i<=n; i++){
        cin >> x[i].begin >> x[i].end;
        x[i].index = i;
    }
    sort(x.begin()+1, x.end(),[](const activity&a,const activity&b){
        
        if(a.end != b.end){
            return a.end < b.end;
        }
        return a.index < b.index;
    });
    int count = 0;
    int lastEnd = -1;
    for(int i = 1; i <= n; i++){
        if (x[i].begin >= lastEnd){
            count++;
            lastEnd = x[i].end;
        }
    }
    cout << count << endl;
    return 0;
}