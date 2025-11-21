#include<bits/stdc++.h>
using namespace std;
int fun(int idx,vector<int>&v,int n){
	if(idx>=n-1) return 0;
	//i+1
	int i_1=abs(v[idx]-v[idx+1])+fun(idx+1,v,n);
	int i_2=1e9;
	if(idx+2<n){
	i_2=abs(v[idx]-v[idx+2])+fun(idx+2,v,n);}

	return min(i_1,i_2);
}

int main(){
	int n,i;
	cin>>n;
	vector<int>v(n);
	for(i=0;i<n;i++) cin>>v[i];
	int ans=fun(0,v,n);
	cout<<ans;
}
