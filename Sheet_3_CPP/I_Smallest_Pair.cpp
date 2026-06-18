#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        
        long long ar[n+1];
        for(int i=1; i<=n; i++){
            cin>>ar[i];
        }

        long long mn = LLONG_MAX;

        for(int i=1; i<=n; i++){
            for(int j=i+1; j<=n; j++){
                long long ans= ar[i] + ar[j] + j - i;
                if(ans<mn){
                    mn= ans;
                }
            }
        }
        cout<<mn<<endl;
    }
    return 0;
}