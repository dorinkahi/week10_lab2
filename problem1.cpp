#include <iostream>
#include <string>
using namespace std;
void find(string &s,char &key) {
    for (char c:s) {
        if (c == key) {
            cout << "found" << endl;
            return;
        }
    }
    cout << "not found" << endl;

}
int main() {
    char key1='!';
    string s1="ALWAYS!";
    find(s1,key1);
    char key2='#';
    string s2="IS IT true";
    find(s2,key2);
}