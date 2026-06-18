#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;

    int ar[n];
    for(int i=0; i<n; i++){
        cin>>ar[i];
    }

    int mn= ar[0], mx= ar[0];
    int minIndex= 0, maxIndex= 0;

    for(int i=1; i<n; i++){

        if(ar[i]<mn) {
            mn= ar[i];
            minIndex= i;
        }

        if(ar[i]>mx){
            mx= ar[i];
            maxIndex= i;
        }
    }

    swap(ar[minIndex],ar[maxIndex]);
    for(int i=0; i<n; i++){
        cout<<ar[i]<<" ";
    }

    return 0;
}
