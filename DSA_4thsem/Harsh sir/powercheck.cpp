#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a,c;
    long b,d;
    
   cin>>a>>b>>c>>d;

    double r1=log(a)*b;
    double r2=log(c)*d;

    if (r1 > r2) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    return 0;
}