#include <bits/stdc++.h>
using namespace std;

double sheet[1001][2];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //输入处理
    int n,m,k;
    cin>>n>>m>>k;
    //vector<double> time1,sigma;
    double miu=0.00,sigma2=0.000;
    for (int i=0;i<n;i++){
        double t;
        cin>>t;
        miu+=t;
    }
    for (int i=0;i<n;i++){
        double sig;
        cin>>sig;
        sigma2=sigma2+sig*sig;
    }
    for (int i=0;i<k;i++){
        double x;
        cin>>x;
        sheet[i][1]=x;
    }
    for (int i=0;i<k;i++){
        double x;
        cin>>x;
        sheet[i][2]=x;
    }
    sigma2=sqrt(sigma2);
    double z=(m-miu)/sigma2;
    int p;
    for (int i=0;i<k;i++){
        if (z>=sheet[i][1] && z<=sheet[i+1][1]){
            p=i;
            break;
        }
    }
    double answer=((z-sheet[p][1])<=(sheet[p+1][1]-z)) ? sheet[p][2] : sheet[p+1][2] ;
    cout<<fixed<<setprecision(3)<<answer;
    return 0;
}