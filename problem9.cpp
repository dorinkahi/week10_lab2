#include<string>
#include<iostream>
using namespace std;
int main() {
    int n,a=0;
    cin>>n;
    for(int i=0;i<n;i++) {
        string s;
        cin>>s;
        if (s=="x++"||s=="++x") {
            a++;

        }else if(s=="x--"||s=="--x") {
            a--;
        }
    }
    cout<<a<<endl;
}