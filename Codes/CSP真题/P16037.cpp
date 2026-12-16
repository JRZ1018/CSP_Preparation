#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool judge(const vector<vector<int>>& A,int t,int x,int y,int r){   //通过14/20个测试点
    int n=A.size();
    int cnt=0;
    long long sum=0;
    int i1=max(0,x-r);
    int j1=max(0,y-r);
    for (int i=i1;i<=x+r&&i<n;i++){
        for (int j=j1;j<=y+r&&j<n;j++){
            sum+=A[i][j];
            cnt++;
        }
    }
    return (double(sum)/double(cnt)<=t);
}

int main(){
    int n,L,r,t;
    cin>>n>>L>>r>>t;
    vector<vector<int>> A(n,vector<int>(n,0));
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            cin>>A[i][j]; 
        }
    }
    int cnt=0;
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            if (judge(A,t,i,j,r)) cnt++; 
        }
    }
    cout<<cnt;
    return 0;
}