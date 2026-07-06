#include<iostream>
#include<string>
using namespace std;
int main(){
	int j = 0;
	int i;
	string user;
	getline(cin,user);
	int a[26] = {0};
	//[26] = {0};
	
	for(i = 0;i <= user.size();i++){
		if(user[i] >= 'a' && user[i] <= 'z'){
			a[user[i]-'a']++;	
		}
		
	}
	for (;j < 26;j++){
		if(	a[j] > 0){
			cout << char ('a'+ j)<< ":" << a[j] << endl;
		}
	}
}
