#include <iostream>
using namespace std;

int main(){
    string s; cin>>s;
    string r = string(s.rbegin(), s.rend());
    cout << (s==r ? "Palindrome" : "Not Palindrome");
}