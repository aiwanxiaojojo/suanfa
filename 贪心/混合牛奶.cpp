#include<bits/stdc++.h>
using namespace std;
struct farmer{
    int price;
    int num;
};
int main(){
    int n,m;
    cin >> n >> m;
    vector<farmer> farmers(n);
    for(int i = 0; i<m; i++){
        cin >> farmers[i].price >> farmers[i].num;
    }
    sort(farmers.begin(),farmers.end(), [](const farmer&a, const farmer&b){
        if(a.price != b.price){
            return a.price < b.price;
        }
        return a.num < b.num;
    });
    int need = 0;
    int t = 0;
    while(n > 0){
        if(n >= farmers[t].num){
            need+=farmers[t].num * farmers[t].price;
            n -= farmers[t].num;
        }
        else{
            need += n * farmers[t].price;
            n = 0;
        }
        t++;
    }
    cout << need << endl;


    return 0;
}