#include<bits/stdc++.h>

using namespace std;

string add(const string&a,const string&b){
    int i = (int)a.size()-1;
    int j = (int)b.size()-1;
    int carry = 0;
    string result;
    while(i >= 0 || j >= 0 || carry){
        int sum = carry ;

        if(i >= 0)sum += a[i--] - '0';
        if(j >= 0)sum += b[j--] - '0';

        result.push_back(char('0'+ sum % 10));
        carry  = sum / 10;
    }
    reverse(result.begin(),result.end());
    return result;
}
int main(){
    int m,n;
    cin >> m >> n;
    int t = n-m;
    if (t == 0){
        cout << 1 << '\n';
        return 0;
    }
    string a = "1", b = "1";
    for(int i = 2; i<=t;i++){
        string c = add(a,b);
        a = b;
        b = c;
    }
    cout<< b << endl;
    return 0;
}