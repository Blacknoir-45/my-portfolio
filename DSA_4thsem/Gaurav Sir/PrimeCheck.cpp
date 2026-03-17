#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int count=0;
    for(long i=2;i*i<=n;i++){
       if(n%i==0){
        cout<<"This no. is not prime";
        count++;
        break;
       }
    }
    if(count==0){
        cout<<"The no. is prime";
       }
    return 0;
}