#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    long long ar[n];
    for(int i=0; i<n; i++){
        cin>>ar[i];
    }
    
    long long minVal = ar[0];
    int minPos = 0;
    
    for(int i=1; i<n; i++){
        if(ar[i] < minVal){
            minVal = ar[i];
            minPos = i;
        }
    }
    cout<<minVal<<" "<<minPos+1;
    return 0;
}
