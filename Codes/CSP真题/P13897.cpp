#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n; double i;
    cin>>n>>i;
    //int arr[n+1];
    double sum;
    for (int j=0;j<n+1;j++){
        //cin>>arr[j];
        int t; cin>>t;
        sum+= t*pow(1+i,-j);
    }
    cout<<sum;
    return 0;
}