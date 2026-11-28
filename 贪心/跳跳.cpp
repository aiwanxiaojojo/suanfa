#include<bits/stdc++.h>
using namespace std;
long long square(long long n){
    return n*n;
}
int main(){
    int n;
    cin >> n;
    vector<long long> h(n);
    for(int i = 0; i < n; i++){
        cin >> h[i];
    }
    sort(h.begin(),h.end());
    
    int left = 0;
    int right = n-1;
    long long previous = 0;
    long long answer = 0;;
    while (left<=right){
        long long diff = h[right] - previous;
        answer += square(diff);
        previous = h[right];
        right--;

        if (left <= right){
            diff = previous - h[left];
            answer += square(diff);
            previous = h[left];
            left++;
        }
    }
    cout << answer<< endl;
    return 0;
}