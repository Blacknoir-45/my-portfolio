#include <iostream>
using namespace std;

int main() {
    long long a,b,x;
    cin>>a>>b>>x;
    int count=0;
    for(int i=a;i<=b;i++){
        if(i==x){
            count++;
            break;
        }
    }
    if(count==1){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}