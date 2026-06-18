#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int a[n];

    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    
    int mn=INT_MAX;
    for(int i=0; i<n; i++){
        int count = 0;
        int x=a[i];

        while(x%2== 0){
            x/=2;
            count++;
        }

        mn=min(mn,count);
    }
    
    cout<<mn<<endl;
    return 0;
}