#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    int n,k,cnt=0;
    cin>>n>>k;
    vector<bool> v1(n+1,false);
    v1[0]=true;
    for (int i=0;i<k;i++){
        int x,y;
        cin>>x>>y;
        if (v1[y]==true || y==0);
        else cnt++;
        v1[x]=true;
    }
    cout<<cnt;
    return 0;
}





/*int main(){   //通过了18/20个测试样例
    int n,k,cnt=0;
    cin>>n>>k;
    vector<int> v1;
    v1.push_back(0);
    for (int i=0;i<k;i++){
        int a1,a2;
        cin>>a1>>a2;
        if (find(v1.begin(),v1.end(),a2)==v1.end()) cnt++;
        v1.push_back(a1);
    }
    cout<<cnt;
    return 0;
}*/