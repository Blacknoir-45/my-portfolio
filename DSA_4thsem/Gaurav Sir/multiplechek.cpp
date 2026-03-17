#include <iostream>
using namespace std;

int main() {
    int a;
    cin>>a;
    if(a%3==0){
        if(a%5==0){
            if(a%7==0){
                cout<<"fizzbuzzfizz1";
            }
            else{
                cout<<"fizzbuzz";
            }
        }
    
    else if(a%5==0){
        if(a%3==0){
            if(a%7==0){
                cout<<"fizzbuzzfizz1";
            }
            else{
                cout<<"fizzbuzz";
            }
        }
    }
    else if(a%7==0){
        if(a%3==0){
            if(a%5==0){
                cout<<"fizzbuzzfizz1";
            }
            else{
                cout<<"fizzfizz1";
            }
        }
        else{
            cout<<"fizz";
        }
    }
    else{
        cout<<"buzz";
    }
}
else{
    cout<<"fizz1";
}

}