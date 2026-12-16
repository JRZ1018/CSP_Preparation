#include<iostream>
#include<vector>
using namespace std;

int main(){
    long long n,m;
    cin>>n>>m;
    vector<int> ans;
    long long c0=1,c1=1,m1=0;
    for (int i=0;i<n;i++){
        c0=c1;
        int a; cin>>a;
        c1=c0*a;
        ans.push_back((m%c1-m1)/c0);
        if (i!=0) m1=m%c1;
    }

    for (int j=0;j<ans.size();j++) cout<<ans[j]<<" ";
    return 0;
}