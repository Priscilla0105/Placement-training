#include <iostream>
#include <climits>  
using namespace std;

int main(){
    int a[]={10,20,5,8,25}, n=5;
    int first=INT_MIN, second=INT_MIN;

    for(int i=0;i<n;i++){
        if(a[i]>first){
            second=first;
            first=a[i];
        }
        else if(a[i]>second && a[i]!=first)
            second=a[i];
    }
    cout<<second;
}