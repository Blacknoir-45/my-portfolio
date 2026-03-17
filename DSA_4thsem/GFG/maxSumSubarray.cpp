#include <iostream>
using namespace std;

int main() {
    double mx=INT_MIN;
    double sum=0;
    int n,k;
    cin>>n>>k;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<k;i++){
        sum+=arr[i];
    }
    mx=max(mx,sum);
    int i=0,j=k;
    while(j<n){
        sum+=arr[j];
        sum-=arr[i];
        mx=max(mx,sum);
        i++;
        j++
    }
    cout<<mx/4<<" ";
    return 0;
}