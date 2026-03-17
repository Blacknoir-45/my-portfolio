#include <iostream>
using namespace std;

int main() {
    int a,b;
    cin>>a>>b;
    if((a&&b>0) && (a==b-1||a==b+1 || a-b==0)){
        cout<<"YES";
    }
    else if (a==0 && b==0)
    {
        cout<<"NO";
    }
    
    else{
        cout<<"NO";
    }
    return 0;
}