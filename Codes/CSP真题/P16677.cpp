#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n,x,total=0,a;
    cin>>n>>x;
    vector<int> v1(n);
    for (int i=0;i<n;i++){
        cin>>a;
        v1[i]=a;
        total+=a;
    }
    vector<bool> v2(total+1,false);
    v2[0]=true;
    for (int i:v1){
        for (int j=total;j>=i;j--) if (v2[j-i]==true) v2[j]=true;
    }
    for (int i=x;i<=total;i++){
        if (v2[i]==true){ 
            cout<<i;
            break;
        }
    }
    return 0;
}