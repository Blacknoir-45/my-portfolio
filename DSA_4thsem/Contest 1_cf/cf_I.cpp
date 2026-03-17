#include <iostream>
using namespace std;

int main() {
    int x;
    cin>>x;
    int y=x%10;
    int z=x/10;
    if(y%z==0||z%y==0){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}