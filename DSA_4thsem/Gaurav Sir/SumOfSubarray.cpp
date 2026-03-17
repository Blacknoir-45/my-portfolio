#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int k;
    cin>>k;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    for(int i=0;i<=n-k;i++){
       int sum=0;
        for(int j=i;j<i+k;j++){
            sum+=arr[j];
            }
            cout<<sum<<" ";
        }
    
    return 0;
    
}