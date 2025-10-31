#include<iostream>
#include<string>
using namespace std;
void isPalindrome(string s) {
    int end=s.length()-1,start=0;
    for(int i=0;i<s.length()/2;i++) {
        if (s[end-i]!=s[start=i]) {
            cout<<"Output;false"<<endl;
            return;
        }
    }
    cout<<"Output;true"<<endl;
}
int main() {
    string s="madam";
    string k="hello";
    isPalindrome(s);
    isPalindrome(k);

    return 0;

}