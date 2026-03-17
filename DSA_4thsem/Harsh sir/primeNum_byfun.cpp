#include <iostream>
using namespace std;

void printPrime(int n){
    int count=0;
    for(int i=2;i<=n;i++){
       for(int j=2;j<=i;j++){
        if(i%j==0){
            count++;
        }
        
       }
       if(count==1){
            cout<<i<<" is a Prime number"<<endl;
        }
        count=0;
    }
    
}

int main() {
    int x;
    cin>>x;
    printPrime(x);
    return 0;
}