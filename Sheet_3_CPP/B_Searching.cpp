#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    long long ar[n];
    for(int i=0; i<n; i++){
        cin>>ar[i];
    }

    long long val;
    cin>>val;
    int found=0;

    for(int i=0; i<n; i++){
        if(val==ar[i]){
            found=1;
            cout<<i;
            break;
        }
    }
    if(found==0){
        cout<<"-1";

    }
    return 0;
}
