#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        int ar[n];
        for(int i=0; i<n; i++){
            cin>>ar[i];
        }

        for(int i=0; i<n; i++){
            int mx=ar[i];
            
            for(int j=i; j<n; j++){
                mx=max(mx,ar[j]);
                cout<<mx<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}
