#include <iostream>
using namespace std;

int main() {
    double disc_per;
    cin>>disc_per;
    double after_disc;
    cin>>after_disc;
    double y=(100*after_disc)/(100-disc_per);
    cout<<y;
    return 0;
}