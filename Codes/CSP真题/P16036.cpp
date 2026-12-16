#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n,m,L;
    cin>>n>>m>>L;
    vector<int> h(L,0);
    for(int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            int t;
            cin>>t;
            h[t]++;
        }
    }
    for (int i=0;i<L;i++) cout<<h[i]<<" ";
    return 0;
}