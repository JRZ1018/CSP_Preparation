#include<iostream>
#include<vector>
#include<cstring>
using namespace std;

int main(){
	long long n,k,ans=0;
	cin>>n>>k;
	string s;
	cin>>s;
	vector<bool> v;
	for (long long i=0;i<s.length();i++){
		if (s[i]=='0') v.push_back(false);
		else v.push_back(true);
	}
	for (long long m=1;m<=n;m++){
		for (long long p=1;p<=m;p++){
			
			long long total=0,i=0;
			bool flag=false;
			while (i<p){
				for (int j=0;j<n;j+=m){
					if (j+i>=n) continue;
					if (v[j+i]) total++;
					if (total>k) {
					flag=true;break;
					}
				}
				i++;
				if (flag) break;
			}
			if (flag) continue;
			if (total<=k) {
			ans++;
			//cout<<m<<" "<<p<<" "<<endl;
			}
		}
	}
	cout<<ans;
	return 0;
}