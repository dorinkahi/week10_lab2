#include <iostream>
#include <string>
using namespace std;
bool IsAnagram(string s1, string s2) {
    if (s1.length() != s2.length()) {
        return false;
    }
    sort(s1.begin(), s1.end());
    sort(s2.begin(), s2.end());
    for (int i = 0; i < s1.length(); i++) {
        if (s1[i] != s2[i]) {
            return false;
        }
    }
    return true;
}
int main() {
    string s="anagram",t="nagaram";
    if (IsAnagram(s,t)) {
        cout<<"true"<<endl;
    }else {
        cout<<"false"<<endl;
    }
    return 0;
}