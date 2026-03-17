#include <iostream>
using namespace std;

int main() {
    bool backspaceCompare(string s,string t)
    int i=0,j=0;
    int n=s.size;
    int k=0;
    cin>>n;
    char s1[n];
    cin>>s1;
    char s2[m];
    for(int i=0;i<n;i++){
        if(s2[i]!='#'){
            s2[k]=s2[i];
            k++;
        }
        else{
            if(k>0) k--;
        }
    }

    return 0;
}
