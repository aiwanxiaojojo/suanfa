#include<bits/stdc++.h>
using namespace std;
vector<int> toBigit(const string&s){
    vector<int> a;
    for(int i = (int)s.size() - 1; i >= 0; i--){
        a.push_back(s[i] - '0');
    }

    while(a.size() > 1 && a.back() == 0){
        a.pop_back();
    }
    return a;
}
vector<int> addBig(const vector<int>&a, const vector<int>&b){
    int carry = 0;
    vector<int> c;
    int len = max(a.size(), b.size());
    for(int i = 0; i< len ||carry; i++){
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
void printBig(const vector<int>&a){
    for(int i = (int)a.size() - 1; i >= 0; i--){
        cout << a[i];
    }
    cout << endl;
}
int main(){
    string n , m;
    cin >>  n >> m;
    vector<int>a = toBigit(n);
    vector<int>b = toBigit(m);
    vector<int>c = addBig(a, b);
    printBig(c);


    return 0;
}
