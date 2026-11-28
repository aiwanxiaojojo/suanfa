#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> path(n);
    for(int i = 0; i< n; i++){
        cin >> path[i];
    }
    int sum = 0;
    for(int i = 0 ; i < n; i++){
        while(path[i] != 0){
            for(int j = i; j < n; j++){
                if(path[j] == 0)break;
                else path[j]--;
             }
             sum++;
        }
    }
    cout << sum << endl;





    return 0;
}