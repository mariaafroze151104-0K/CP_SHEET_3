#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin>>n>>q;

    int a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    sort(a, a+n);

    while(q--){
        int x;
        cin >> x;

        int low= 0, high= n-1;
        bool found = false;

        while(low <= high){
            int mid= (low + high)/2;
            if(a[mid]== x){
                found= true;
                break;
            }
            else if(a[mid]<x){
                low= mid+1;
            }
            else{
                high= mid-1;
            }
        }                                 

        if(found) cout<<"found"<<endl;
        else cout<<"not found"<<endl;

    }                                       
    return 0;
}