#include<iostream>
#include<cstring>
#include<vector>
#include<algorithm>
using namespace std;

string hextodi(string hmum){
	string ans="";
	for (int i=2;i<6;i++){
		if(hmum[i]=='0') ans+="0000";
		if(hmum[i]=='1') ans+="0001";
		if(hmum[i]=='2') ans+="0010";
		if(hmum[i]=='3') ans+="0011";
		if(hmum[i]=='4') ans+="0100";
		if(hmum[i]=='5') ans+="0101";
		if(hmum[i]=='6') ans+="0110";
		if(hmum[i]=='7') ans+="0111";
		if(hmum[i]=='8') ans+="1000";
		if(hmum[i]=='9') ans+="1001";
		if(hmum[i]=='A') ans+="1010";
		if(hmum[i]=='B') ans+="1011";
		if(hmum[i]=='C') ans+="1100";
		if(hmum[i]=='D') ans+="1101";
		if(hmum[i]=='E') ans+="1110";
		if(hmum[i]=='F') ans+="1111";
	}
	return ans;
}

string readd(int g,string hnum){
	string di=hextodi(hnum);
	char fuhao=di[0];
	string e="",weishu="";
	for (int i=1;i<1+g;i++) e+=di[i];
	for (int i=1+g;i<16;i++) weishu+=di[i];
}

bool checknan(int g,string hnum){
	string di=hextodi(hnum);
	string e="",weishu="";
	for (int i=1;i<1+g;i++) e+=di[i];
	for (int i=1+g;i<16;i++) weishu+=di[i];
	bool f2=false;
	for (int j=0;j<e.length();j++) if(e[j]=='0') return false;
	for (int j=0;j<weishu.length();j++) if(weishu[j]=='1') f2=true;
	return f2;
}

bool checkinf1(int g,string hnum){
	string di=hextodi(hnum);
	string e="",weishu="";
	for (int i=1;i<1+g;i++) e+=di[i];
	for (int i=1+g;i<16;i++) weishu+=di[i];
	for (int j=0;j<e.length();j++) if(e[j]=='0') return false;
	for (int j=0;j<weishu.length();j++) if(weishu[j]=='1') return false;
	return (di[0]=='0');
}
bool checkinf2(int g,string hnum){
	string di=hextodi(hnum);
	string e="",weishu="";
	for (int i=1;i<1+g;i++) e+=di[i];
	for (int i=1+g;i<16;i++) weishu+=di[i];
	for (int j=0;j<e.length();j++) if(e[j]=='0') return false;
	for (int j=0;j<weishu.length();j++) if(weishu[j]=='1') return false;
	return (di[0]=='1');
}

int main(){
	int n;
	cin>>n;
	for (int nb=0;nb<n;nb++){
		string A,B;
		cin>>A>>B;
		int sum=0;
		vector<int> v;
		
		if (A=="NAN"){
			for (int g=2;g<=14;g++){
				if (checknan(g,B)){
					sum++;
					v.push_back(g);
				}
			}
		}
		else if (A=="infinity"){
			for (int g=2;g<=14;g++){
				if (checkinf1(g,B)){
					sum++;
					v.push_back(g);
				}
			}
		}
		else if (A=="-infinity"){
			for (int g=2;g<=14;g++){
				if (checkinf2(g,B)){
					sum++;
					v.push_back(g);
				}
			}
		}
		
		
		cout<<sum;
		for (int i=0;i<sum;i++){
			cout<<" "<<v[i];
		}
		cout<<endl;
	}
	return 0;
}