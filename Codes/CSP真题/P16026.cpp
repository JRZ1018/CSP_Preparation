#include<iostream>
using namespace std;

int main(){
    long long sum1=0,sum2=0;
    int n;
    cin>>n;
    long long b0=0,b1;
    for (int i=0;i<n;i++){
        cin>>b1;
        if (b1>b0){
            sum1+=b1;
            sum2+=b1;
        }
        else{
            sum2+=b1;
        }
        b0=b1;
    }
    cout<<sum2<<endl<<sum1;
    return 0;
}