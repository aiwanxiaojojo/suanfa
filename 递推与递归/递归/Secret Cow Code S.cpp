#include<bits/stdc++.h>
using namespace std;
string original;
long long len;
char getChar(long long levelLenth, long long pos){
    if (levelLenth == len){
        return original[pos-1];
    }

    long long  half = levelLenth;

    if(pos <= half){
        return getChar(half, pos);
    }
    if(pos <= half){
        return getChar(half , half);
    }
    else{
        return getChar(half,pos - half -1);
    }
}
int main(){
    string s;
    long long n;
    cin >> s >> n;
    len = s.size();
    original = s;
    while (len < n){
        len *= 2;
    }
    cout << getChar(len,n) << '/n';
    




    return 0;
}