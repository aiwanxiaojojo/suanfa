#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<string> a(n);
    for(int i = 0; i< n;i++){
        cin >> a[i];
    }
    sort(a.begin(), a.end(),[](const string &x,const string &y){
        return x+y > y+x;
    });

    for(const string & s: a)
    {
        cout << s;
    }
    cout << endl;

    return 0;
}