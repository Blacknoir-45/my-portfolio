#include <iostream>
using namespace std;

int main() {
    int arr[5];
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    int tar;
    cin>>tar;
    int newarr[6];

    for(int i=0;i<5;i++){
        newarr[i]=arr[i];
    }
    cout<<arr;
    return 0;
}