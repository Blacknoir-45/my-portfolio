#include <iostream>
using namespace std;

int digitSum(int n){
    int sum=0;
    while(n){
        int r=n%10;
        sum=sum+r;
        n=n/10;
    }
    return sum;
}

int main() {
   cout<<digitSum(11);
    
       
    return 0;
}