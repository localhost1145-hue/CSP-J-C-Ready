#include<iostream> 
#include<string>
#include<fstream>
using namespace std;
int main(){
	ofstream outfile("C:/Users/Administrator/Desktop/bill.txt"); 
	string sp1;
	cout << "请输入第1个商品名称" << endl;
	cin >> sp1;
	float pr1;
	cout << "请输入价格" << endl;
	cin >> pr1;
	string sp2;
	cout << "请输入第2个商品名称" << endl;
	cin >> sp2;
	float pr2;
	cout << "请输入价格" << endl;
	cin >> pr2;
	string sp3;
	cout << "请输入第3个商品名称" << endl;
	cin >> sp3;
	float pr3;
	cout << "请输入价格" << endl;
	cin >> pr3;
	string sp4;
	cout << "请输入第4个商品名称" << endl;
	cin >> sp4;
	float pr4;
	cout << "请输入价格" << endl;
	cin >> pr4;
	outfile << sp1 << ":" << pr1 << "RMB" << endl;
	outfile << sp2 << ":" << pr2 << "RMB" << endl;
	outfile << sp3 << ":" << pr3 << "RMB" << endl;
	outfile << sp4 << ":" << pr4 << "RMB" << endl;
}
