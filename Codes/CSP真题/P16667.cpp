#include<iostream>
#include<cstring>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<string> chess(n,"");
    for (int i=0;i<n;i++){
        string t,s="";
        int cnt=1;
        for (int j=0;j<8;j++){
            cin>>t;
            s+=t;
        }
        if (i==0){
            chess[0]=s;
            cout<<1<<endl;
            continue;
        }
        for (int t=0;t<n;t++){
            if (chess[t]=="") break;
            if (chess[t]==s) cnt++;
        }
        cout<<cnt<<endl;
        chess[i]=s;
    }
    return 0;
}