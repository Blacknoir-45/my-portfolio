#include <iostream>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
    int n,k;
    cin>>n>>k;

    int even_rem=n-(k-1)*2;
    int odd_rem=n-(k-1)*1;
    if(even_rem%2==0 and even_rem>0){
        cout<<"YES"<<endl;
        for(int i=0;i<k-1;i++){
            cout<<2<<" ";
        }
        cout<<even_rem<<endl;
    }
    else if(odd_rem%2!=0 and odd_rem>0){
        cout<<"YES"<<endl;
        for(int i=0;i<k-1;i++){
            cout<<1<<" ";
        }
        cout<<odd_rem<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
    }

    
    return 0;
}