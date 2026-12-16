#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,sum_temp=0,sum_f=0;
    double q;
    cin>>n>>m>>q;
    double arr[n][n];
    for (int i=0;i<2*n;i++){
        double t;
        cin>>t;
        if (i<n) arr[i][0]=t;
        else arr[i%n][1]=t;
    }


    int p=n;
    while (p>0){
        int arri[p];
        for (int i=0;i<p;i++){
            arri[i]=i;
        }
        //对于选定的环节数量
        while (arri[0]<=n-p){
            double sigma=0.000;
            for (int indexa=0;indexa<p;indexa++){
                int index=arri[indexa];
                sum_temp+=int (arr[index][0]);
                sigma+=(arr[index][1]*arr[index][1]);
            }
            sigma=sqrt(sigma);
            if (m/sigma>=q){
                if (sum_temp>sum_f) sum_f=sum_temp;
            }
            sum_temp=0;

            if (arri[0]==n-p) break;
            arri[p-1]++;
            //p-1最大是n-1
            if (arri[p-1]>n-1){
                arri[p-1]--;
                for (int i=p-1;i>=0;i--){
                    if (arri[i]==n+i-p) continue;
                    else {
                        arri[i]++;
                        for (int j=i+1;j<p;j++) arri[j]=arri[j-1]+1;
                    }
                }
            }
            
        }

        //if (sum_f!=0) break;
        p--;
    }
    
    cout<<sum_f;
    return 0;
}