#include<iostream>
#include<vector>
#include<cmath>
using namespace std;


double function(double x,const vector<double>& v){
	int i=floor(x);
	return v[i]+(x-i)*(v[i+1]-v[i]);
}

int main(){
	int n;
	cin>>n;
	vector<double> v(n+1,0.00);
	for (int i=0;i<n;i++){
		cin>>v[i+1];
	}
	if (n%2==0){	//n偶数
		int k=n/2;
		double Q2=(v[k]+v[k+1])/2;
		double Q1,Q3;
		if (k%2==0){
			Q1=(v[k/2]+v[k/2+1])/2;
			Q3=(v[(n+k)/2]+v[(n+k)/2+1])/2;
		}
		else{
			Q1=v[(k+1)/2];
			Q3=v[(n+k+1)/2];
		}
		cout<<Q1<<" "<<Q2<<" "<<Q3<<endl;
	}
	else{		//n奇数 
		int k=floor(n/2);
		double Q1,Q2=v[k+1],Q3;
		if (k%2==0){
			Q1=(v[k/2]+v[k/2+1])/2;
			Q3=(v[(n+k+1)/2]+v[(n+k+1)/2+1])/2;
		}
		else{
			Q1=v[(k+1)/2];
			Q3=v[(n+k+2)/2];
		}
		cout<<Q1<<" "<<Q2<<" "<<Q3<<endl;
	}
	
	
	double Q1,Q2,Q3;
	Q1=function(1+(n-1)*0.25,v);
	Q2=function(1+(n-1)*0.50,v);
	Q3=function(1+(n-1)*0.75,v);
	cout<<Q1<<" "<<Q2<<" "<<Q3;
	return 0;
}