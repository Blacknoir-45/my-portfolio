#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int cnt=0;
    cout<<n<<" ";
    while(n!=1){
        if(n%2){
            n=3*n+1;
        }
        else{
            n/=2;
        }
        cnt++;
        cout<<n<<" ";
    }
    cout<<endl;
    cout<<cnt;
}