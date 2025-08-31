#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
using namespace std;

int main()
{
	int n = 3000;
	float P[3000];
	float t[3000];
	P[0] = 10;	//The initial value of P[0] is 10 
	float dt = 0.1;
	float r = 0.03;	//Set the growth rate to 0.5
	float Pmax = 1000;	//Set the maximum capacity of the environment to 5000
	int i;
	
	for(i=1;i<=n;i++)
	{
		t[i] = i*dt;
		P[i] = P[i-1] + r*P[i-1]*(1-P[i-1]/Pmax)*dt;
	}
	
	ofstream oFile;		//Creat a file
	oFile.open("Logistic.csv",ios::out|ios::trunc);
	oFile << "value of t" << "," << "value if P(t)" << endl;
	
	for(i=1;i<=n;i++)
		oFile << t[i] << ","  << P[i] << endl;
	oFile.close();		//Close the file
	
	return 0;
} 
