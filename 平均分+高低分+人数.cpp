#include<iostream>
#include<fstream>
#include<string>
#include<stdio.h>
using namespace std;
int main(){
	//freopen("score.in", "r", stdin);
    //freopen("score.out", "w", stdout);
    int n;
    //cin >> n;
    int score[100]={80,90,60,70,55,91,78,52,94,32};
	n=10;
    int maxf=0;
    int minf=10000;
    int passc=0;
    int passb = 0;
    double zongf=0;
    //for(int i = 0;i < n;i++) cin >> score[i];
    for(int i = 0;i < n;i++){
    	if (maxf < score[i])maxf = score[i];
    	if (minf > score[i])minf = score[i];
    	zongf += score[i];
    	if(score[i] >= 60){
			passc++;
		}
    	if(score[i] >= zongf / n){
			passb++;
		}
    }
	cout << maxf << endl;
     cout << minf << endl;
     printf("%.1f\n",zongf / n );
     cout << passc << endl;
     cout << passb << endl;
     
     	
	 }
	 
