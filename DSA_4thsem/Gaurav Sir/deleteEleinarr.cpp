#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int tar;
    cin>>tar;

    int newarr[n-1];
    for(int i=0;i<tar;i++){
        newarr[i]=arr[i];
    }
    for(int i=tar;i<n-1;i++){
        newarr[i]=arr[i+1];
    }
    for(int i=0;i<n-1;i++){
        cout<<newarr[i]<<" ";
    }
    return 0;
}