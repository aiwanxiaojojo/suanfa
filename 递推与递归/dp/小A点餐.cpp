// #include<bits/stdc++.h>
// using namespace std;
// int sum,n;
// vector<int> t;
// int dfs(int m, int depth){
//     int sum = 0; 
//     if(m == 0){
//         sum+= 1;
//         return sum;
//     }else if(m < 0){return 0;}
    
//     for(int i = depth; i< n; i++){
//         sum+=dfs(m-t[i],i+1);
//     }
//     return sum;
// }
// int main(){
//     int m;
//     cin >> n >> m;
//     t.resize(n);
//     for(int i = 0; i < n;i++){
//         cin >> t[i];
//     }
//     cout << dfs(m,0) << endl;
    

//     return 0;
// }

//以上为超时算法通过dfs实现

#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int N, M;
    cin >> N >> M;

    vector<int> a(N);
    for(int i = 0; i<N; i++){
        cin >> a[i];
    }
    vector<int> dp(M);
    dp[0] = 1;
    for(int i = 0; i < N; i++){
        int cost = a[i];
        for (int j = M; j >= cost; j--){
            dp[j] += dp[j - cost];
        }
    }


    cout << dp[M] << endl;
    return 0;
}