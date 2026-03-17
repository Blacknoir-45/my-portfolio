#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int cnt=0;
    while(n){
        int rem=n%10;
        int m=rem*pow(10,cnt);
        if(m>0) cout<<m<<"\n";
        cnt++;
        
    }
}