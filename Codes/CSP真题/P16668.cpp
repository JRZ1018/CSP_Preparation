#include<iostream>
#include<vector>
using namespace std;

vector<vector<long long>> multiply(const vector<vector<long long>>& A,const vector<vector<long long>>& B){
    int rowA=A.size();
    int lieA=A[0].size();
    //int rowB=B.size();
    int lieB=B[0].size();
    vector<vector<long long>> C(rowA, vector<long long>(lieB,0));
    for (int i=0;i<rowA;i++){
        for (int j=0;j<lieB;j++){
            for (int k=0;k<lieA;k++){
                C[i][j]+=A[i][k]*B[k][j];
            }
        }
    }
    return C;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,d;
    cin>>n>>d;
    vector<vector<long long>> Q(n,vector<long long>(d,0));
    vector<vector<long long>> K(d,vector<long long>(n,0));  //d行n列
    vector<vector<long long>> V(n,vector<long long>(d,0));
    vector<long long> W(n);

    for (int i=0;i<n;i++){
        for (int j=0;j<d;j++){
            cin>>Q[i][j];
        }
    }
    for (int i=0;i<n;i++){
        for (int j=0;j<d;j++){
            cin>>K[j][i];
        }
    }
    for (int i=0;i<n;i++){
        for (int j=0;j<d;j++){
            cin>>V[i][j];
        }
    }
    for(int i=0;i<n;i++) cin>>W[i];
    
    vector<vector<long long>> KV=multiply(K,V);
    vector<vector<long long>> result=multiply(Q,KV);
    for (int i=0;i<n;i++){
        for (int j=0;j<d;j++){
            result[i][j]*=W[i];
        }
    }

    for (int i=0;i<n;i++){
        for (int j=0;j<d;j++){
            cout<<result[i][j];
            if (j!=d-1) cout<<" ";
        }
        if (i!=n-1) cout<<endl;
    }
    return 0;
}