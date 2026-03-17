#include <iostream>
using namespace std;

int main() {
    int n=14;
    string rev;
    while(n){
        int d=n%2;
        char x=d+'0';
        rev+=x;
        n/=2;
    }
    reverse(rev.begin(),rev.end());
    cout<<rev;
    return 0;
}
