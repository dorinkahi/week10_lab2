#include<iostream>
#include<string>
using namespace std;
int count(const string &s,char a) {
    int count=0;
    for (char c:s) {
        if (c==a) {
            count++;
        }
    }
    return count;
}
int main() {
    char a='T';
    string s="The True story of Tenn";
    cout<<count(s,a);
    return 0;
}