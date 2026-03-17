#include <iostream>
using namespace std;
#define int long long
int32_t main(){
    int t;
    cin>>t;
    
    while (t--)
    {
        int n;

        int s;
        cin>>n>>s;
        int sum=((n*(n+1))/2);
        if (sum<s)
        {
            cout<<-1;
        } 
        else{
            for (int i = n; i >=1 && s>0; i--)
            {
                if (s-i>=0)
                {
                    cout<<i<<" ";
                    s-=i;
                    
                }
            }
            
        }
        cout<<endl;
    }
    
    return 0;
}