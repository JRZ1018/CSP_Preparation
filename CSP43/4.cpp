#include<bits/stdc++.h>
using namespace std;

long long op,k;
vector<long long> num;


bool judge(long long a, long long b){ //true为满意
    if (a<b) swap(a,b);
    if (op==0){
        if (a/b==k && a%b==0) return false;
        else return true;
    }
    if (a/b==k) return false;
    return true;
}

bool judge_set(vector<long long> vec){ //判断同一集合
    for (int i=0;i<vec.size()-1;i++){
        for (int j=i+1;j<vec.size();j++){
            if (judge(vec[i],vec[j])) continue;
            else return false;
        }
    }
    return true;
}

int huafen(vector<long long> vec){
    bool flag=false;
    int ans=1;
    while(!flag){



        if (flag) return ans;
        ans++;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,ans_num;
    cin>>n>>k>>op;
    for (long long i=0;i<n;i++){
        long long t;
        cin>>t;
        num.push_back(t);
    }

    if (judge_set(num)) ans_num=1;
    else ans_num=2;
    





    cout<<ans_num<<endl;
    for(int i=0;i<ans_num;i++){
        cout<<0<<endl;
    }
    return 0;
}