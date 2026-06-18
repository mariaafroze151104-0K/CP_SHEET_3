#include<bits/stdc++.h>
using namespace std;
int main() {
    int n,m;
    cin>>n>>m;
    int ar[n];

    for(int i=0; i<n; i++){
        cin>>ar[i];
    }

    int fre[100001]={0};

    for(int i=0; i<n; i++){
        int val= ar[i];
        fre[val]++;
    }

    for(int i=1; i<=m; i++){
        cout<<fre[i]<<endl;
    }
    return 0;
}