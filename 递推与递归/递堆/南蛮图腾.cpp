#include<bits/stdc++.h>
using namespace std;
char a[1024][2048];
int main(){
    ios::sync_with_stdio(0);
    int n, lenth = 4, k=1;
    cin >> n;
    for(int i = 0; i<1024; i++)
    for(int j = 0; j< 2048; j++)
    a[i][j] = ' ';
    a[0][0] = a[1][1] = '/',a[0][1] = a[0][2] = '_',a[0][3] = a[1][2] = '\\';
     while(k < n)
     {
        for(int i = 0; i< lenth / 2; i++)
        for(int j = 0; j < lenth; j++)
        a[i + (lenth/2)][j + (lenth/2)] = a[i][j + lenth] = a[i][j];
        lenth*=2,k++;
     }
     for(int i = (lenth/2)-1; i>=0;i--){
        for(int j = 0; j < lenth; j++){
            cout << a[i][j];
            cout << endl;
        }
     }


    return 0;
}