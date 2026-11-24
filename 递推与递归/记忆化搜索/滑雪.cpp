#include<bits/stdc++.h>
using namespace std;
    int r,c;
    int h[110][110];
    int dp[110][110];
    int dx[5] = {0, 0,1, 0, -1};
    int dy[5] = {0, 1, 0, -1, 0};
    int ans;

    int dfs(int x, int y){
        if(dp[x][y] != 0){
            return dp[x][y];
        }
        int best = 1;
        for (int i=1; i<=4; i++){
            int tx = x + dx[i];
            int ty = y + dy[i];
            if (tx >= 1 && tx <=r && ty >= 1 && ty <= c && h[tx][ty] < h[x][y]){
                best = max(best,dfs(tx,ty) + 1);
            } 
        }
        dp[x][y] = best;
        return best;
    }
int main(){
        cin >> r >> c;
        for (int i = 1; i <= r; i++){
            for (int j = 1; j <= c; j++) {
                cin >> h[i][j];
            }
        }
        for (int i = 1; i<=r; i++){
            for (int j =1; j <= c; j++){
                ans = max(ans,dfs(i,j));
            }
        }
        cout << ans;

 
    return 0;
}