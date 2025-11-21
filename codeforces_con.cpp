#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
//		cout<<"hello";
		int n,m,i;
		cin>>n>>m;
		vector<int>a(n);
		vector<int>b(n);
		for(i=0;i<n;i++){
			cin>>a[i];
			cin>>b[i];
		}
		int flag=0,score=0,k=0,j=0;
		while(k<a[n-1]){
			score++;
			if(k==a[j]){
				if(a[j]!=flag) score--;
				j++;
			}
			else if(k%2==0) flag=1;
			else flag=0;
			k++;
		}
//		cout<<k<<" "<<m<<endl;
//        while(k<=m){
//        	score++; 
//			k++;}
		cout<<score<<endl;
	}
}
