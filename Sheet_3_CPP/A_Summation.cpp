#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    long long ar[n];
    long long sum=0;
    for(int i=0; i<n; i++){
        cin>>ar[i];
    }

    for(int i=0; i<n; i++){
        sum+=ar[i];
    }
    cout<<abs(sum);
    return 0;
}
