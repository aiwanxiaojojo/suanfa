#include<bits/stdc++.h>
using namespace std;
int main(){
    int w,n;
    cin >> w >> n;
    vector<int> p(n);
    for(int i = 0; i < n; i++){
        cin >> p[i];
    }
    sort(p.begin(), p.end());

    int left = 0;
    int right = n-1;
    int groups = 0;

    while (left <= right){
        if(left == right){
            groups++;
            break;
        }

        if(p[left] + p[right] <= w){
            left++;
            right--;
        }else{
            right--;
        }
        groups++;
    }

    cout << groups << endl;
    return 0;   
}