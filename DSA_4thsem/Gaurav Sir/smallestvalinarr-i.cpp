#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int arr[n];
    int res=1e9;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(i==j) continue;

        int val=arr[j]+j+arr[i]-i;
        if(res>val){
            res=val;
        }
    }
   }
   cout<<res;
    return 0;
}