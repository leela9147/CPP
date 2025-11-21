#include<bits/stdc++.h>
using namespace std;
template<typename tp>

void bubble_sort(int n,vector<tp>&v){
	int i,j;
	for( i=0;i<n;i++){
		for( j=i+1;j<n;j++){
			if(v[i]>v[j]){
				tp temp=v[i];
				v[i]=v[j];
				v[j]=temp;
			}
		}
	}
	for(int i=0;i<n;i++){
		cout<<v[i]<<" ";
	}	
	
}
int main(){
	int n,i;
	cin>>n;
	vector<float>v(n);
	for(i=0;i<n;i++) cin>>v[i];
	bubble_sort(n,v);
	
}
