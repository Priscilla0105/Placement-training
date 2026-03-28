#include <iostream>
using namespace std;

int main(){
    string s, word="", maxWord="";
    getline(cin,s);

    for(char c:s){
        if(c!=' ') word+=c;
        else{
            if(word.length()>maxWord.length()) maxWord=word;
            word="";
        }
    }
    if(word.length()>maxWord.length()) maxWord=word;

    cout<<maxWord;
}