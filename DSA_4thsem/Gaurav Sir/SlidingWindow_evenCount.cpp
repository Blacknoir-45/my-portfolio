#include <iostream>
using namespace std;

int main() {
    int n,k;
    cin>>n>>k;
    int arr[n];
    
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int i=0, j=k;
    for(int i=0;i<k;i++){
        int count=0;
        if(arr[i]%2==0){
            count++;
        }
        while(j<k){
            if(arr[j]%2==0)
        }
    }
    return 0;
}