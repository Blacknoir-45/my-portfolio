#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int arr[n],ans[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        ans[i]=arr[i]*arr[i];
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(ans[i]>ans[j]){
                int temp=ans[i];
                ans[i]=ans[j];
                ans[j]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}