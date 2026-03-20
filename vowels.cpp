#include <iostream>
using namespace std;

int main() {
    string s;
    int v = 0, c = 0;
    
    getline(cin,s);
    
    for(char ch : s){
        ch = tolower(ch);
        if(isalpha(ch)){
            (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') ? v++ : c++ ;
        }
    }
    cout <<"vowels=" << v << "\nconsonants=" << c;
}