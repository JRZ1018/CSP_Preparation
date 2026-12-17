#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

long long gbs(long long a,long long b){
	long long t,x=a,y=b;
	while(b!=0){
		t=a%b;
		a=b;
		b=t;
	}
	return (x/a)*y;
}

long long func(long long l, long long r, const vector<long long>& vec){
	long long ans=9999999999,t=0;
	if (l==r) return 0;
	for (long long j=l;j<=r;j++){
		for (long long i=l;i<j;i++){
			//if (j==l+1&&i==l) ans=gbs(vec[i],vec[j]);
			t=gbs(vec[i],vec[j]);
			if (t<ans) ans=t;
		}
	}
	return ans;
}

int main(){
	long long n,m;
	cin>>n>>m;
	vector<long long> vec(n+1,0);
	for (long long i=0;i<n;i++) cin>>vec[i+1];
	for (int i=0;i<m;i++){
		long long l,r,sum=0;
		cin>>l>>r;
		l;r;
		for (int j1=l+1;j1<=r;j1++){
			for (int i1=l;i1<=j1;i1++){
				sum+=func(i1,j1,vec);
			}
		}
		cout<<sum<<endl;
	}
	return 0;
}
