#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

const int MAX_Q = 200001;

/*int main(){
    int n,m,k;
    cin>>n>>m>>k;
    
    vector<vector<int>> trip(n,vector<int>(2,0));
    for (int i=0;i<n;i++){
        int t1,c1;
        cin>>t1>>c1;
        trip[i][0]=t1;
        trip[i][1]=c1;
    }
    for (int i=0;i<m;i++){
        int t,cnt=0,time1,time2;
        cin>>t;
        time1=t+k;
        for (int j=0;j<n;j++){
            time2=t+k-1+trip[j][1];
            if (trip[j][0]>=time1 && trip[j][0]<=time2) cnt++;
        }
        cout<<cnt<<endl;
    }
    return 0;
}*/

int main() {    //前缀和+差分
    // 输入加速，大数据量必加
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    vector<int> diff(MAX_Q, 0);

    for (int i = 0; i < n; ++i) {
        int t, c;
        cin >> t >> c;
        int L = t - k - c + 1;
        int R = t - k;

        // 修正边界到q的合法范围 [1, 200000]
        L = max(L, 1);
        R = min(R, 200000);

        if (L <= R) {
            diff[L]++;
            diff[R + 1]--;
        }
    }

    // 计算前缀和，diff[q] 就是q对应的答案
    for (int i = 1; i <= 200000; ++i) diff[i] += diff[i - 1];

    for (int i = 0; i < m; ++i) {
        int q;
        cin >> q;
        cout << diff[q] << '\n';
    }

    return 0;
}