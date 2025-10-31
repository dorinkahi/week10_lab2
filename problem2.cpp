#include <iostream>
#include <string>
using namespace std;
void reversefun(string &c) {
    int start=0, end=c.length()-1;
    while(start<=end) {
        char temp=c[start];
        c[start]=c[end];
        c[end]=temp;
        start++;
        end--;
    }

}
int main() {
    string s1="hello";
    string s2="Hannah";
    reversefun(s1);
    reversefun(s2);
    cout<<s1<<endl;
    cout<<s2;
}