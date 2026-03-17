#include <iostream>
using namespace std;

int main() {
    char X;
    cin>>X;
    if(X>=48&&X<=64){
        cout<<"IS DIGIT";
    }
    else if(X>=65&&X<=96){
        cout<<"ALPHA"<<endl<<"IS CAPITAL";
    }
    else if(X>=97){
        cout<<"ALPHA"<<endl<<"IS SMALL";
    }
    return 0;
}