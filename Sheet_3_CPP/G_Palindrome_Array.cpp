#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    long long ar[n];
    for(int i=0; i<n; i++){
        cin>>ar[i];
    }

    int flag=1;
    for(int i=0,j=n-1; i<j; i++,j--){
        if(ar[i]!=ar[j]){
        flag=0;
        break;}
    }
    if(flag==1){
        cout<<"YES";
    }
    else{cout<<"NO";}
    return 0;
}
