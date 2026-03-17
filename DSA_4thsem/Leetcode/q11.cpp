#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int mx=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int area=min(arr[i],arr[j]) * (j-i);
            if(mx<area){
            mx=area;
            }
        }
       
    }
    cout<<mx;
    return 0;
}