#include<iostream>
#include<vector>
#include<algorithm>
#include<set>
using namespace std;

int main(){     //通过17/20个测试样例
    int n;
    cin>>n;
    vector<int> a(n),pvec;
    for (int i=0;i<n;i++){
        int A;
        cin>>A;
        a[i]=A;
    }

    set<int> s(a.begin(),a.end());
    pvec.assign(s.begin(), s.end());

    int res=0;
    for (int p:pvec){
        if (p==0) continue;
        vector<int> at;
        at=a;
        int re=0;
        for (int j=0;j<n;j++){
            if (at[j]<p) at[j]=0;
        }
        //小于p处理完毕
        for (int i=0;i<n-1;i++){
            if(at[i]!=0 && at[i+1]==0) re++;
        }
        if (at[n-2]==0 && at[n-1]!=0) re++;
        if (at[n-2]!=0 && at[n-1]!=0) re++;
        if (re>res) res=re;
    }
    cout<<res;

    return 0;
}