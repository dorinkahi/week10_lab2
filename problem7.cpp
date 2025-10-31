#include<iostream>
#include<string>
using namespace std;
int main() {
    int count=0,arr[26];
    for(int i=0;i<26;i++) {
        arr[i]=0;

    }
    string s;
    cin>>s;
    for(int i=0;i<s.length();i++) {
        arr[s[i]-'A']++;

    }
    for(int i=0;i<26;i++) {
        if (arr[i]>0) {
            count++;
        }
    }
    cout<<count;
    return 0;
}