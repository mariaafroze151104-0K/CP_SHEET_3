#include<bits/stdc++.h>
using namespace std;

int main(){
    int r,c;
    cin>>r>>c;
    long long ar[r][c];

    for(int i=0; i<r; i++){
        for (int j=0; j<c; j++){
            cin>>ar[i][j];
        }
    }

    for(int i=0; i<r; i++){
        for (int j=c-1; j>=0; j--){
            cout<<ar[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}