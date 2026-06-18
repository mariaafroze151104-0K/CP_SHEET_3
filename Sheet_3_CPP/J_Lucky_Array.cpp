#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    long long ar[n];
    for(int i=0; i<n; i++){
        cin>>ar[i];
    }

    int mn = ar[0];
    int count = 0;

    for(int i=1; i<n; i++){
        if(ar[i]<mn) {
            mn= ar[i];
        }
    }

    for(int i=0; i<n; i++){
        if (ar[i]== mn){
            count++;
        }
    }

    if(count%2!= 0){
        cout<<"Lucky"<<endl;
    }
    else {
        cout<<"Unlucky"<<endl;
    }
    return 0;
}
