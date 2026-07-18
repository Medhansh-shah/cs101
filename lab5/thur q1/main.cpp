#include<simplecpp>
int leftRotation(int a);
int rightRotation(int a);
int flip(int a);
int main(){
	int n,m;
	cin >> n >> m;
	int result=n;
	char c;
	while(m--){
		cin>>c;
		if(c=='L'){
			result=leftRotation(result);
		}
		if(c=='R'){
			result=rightRotation(result);
		}
		if(c=='F'){
			result=flip(result);
		}
	}
	cout << result << '\n';
}
