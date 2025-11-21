#include<iostream>
using namespace std;
int main(){
	int n,cnt=0;
	cin>>n;
	while(n--){
		int sure_cnt=0;
		int arr[3];
		for(int i=0;i<3;i++){
		  cin>>arr[i];
		  if(arr[i]==1) sure_cnt++;	
		}
		if(sure_cnt>=2) cnt++;
	}
	cout<<cnt;
}
