#include<bits/stdc++.h>
using namespace std;
vector<int> toBigit(string n){
    vector<int> a;
    for(int i = (int)n.size()-1; i >= 0; i--){
        a.push_back(n[i]-'0');
    }
    while(a.size() > 1 && a.back() == 0){
        a.pop_back();
    }
    return a;
}
vector<int> addBig(const vector<int>&a, const vector<int>&b){
    int carry = 0;
    int len = max(a.size(), b.size());
    vector<int>c;
    for(int i = 0; i<len || carry; i++){
        int sum = carry;
        if(i < (int)a.size()){
            sum += a[i];
        }

        if(i < (int)b.size()){
            sum += b[i];
        }
        c.push_back(sum % 10);
        carry = sum / 10;
    }
    return c;
}

void printBig(vector<int> a){
    for(int i = a.size()-1 ;i >= 0; i--){
        cout << a[i];
    }
    cout << endl;
}
int main(){
    string n, m;
    cin >> n >> m;
    vector<int> a = toBigit(n);
    vector<int> b = toBigit(m);
    vector<int> c = addBig(a, b);
    printBig(c);


    return 0;
}