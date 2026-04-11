#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n;
    cin>>k;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int ans=0;
    for(int i=0;i<n;i++){
        if(arr[k]>0 && arr[i]>=arr[k]){
            ans+=1;
        }
    }
    cout<<ans;
}