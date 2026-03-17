#include <iostream>
using namespace std;

int main() {
    int A,B,C;
    cin>>A>>B>>C;
    int maxNum=max({A,B,C});
    int minNUM=min({A,B,C});

    cout<<minNUM<<" "<<maxNum;
    
}