/*
*LAB: 02 - TASK #2
*NAME: Husnain Hassan
*ROLL NO: 2026-SE- 21
*DATE: 08 -Dec-2026
*PURPOSE: How much memory does each type use ?
*/



#include<iostream>
using namespace std;
int main()
{
	cout<<"Date Type\tBytes\tExample"<<endl;
	cout<<"---------\t-----\t-------"<<endl;

	cout<<"char\t\t"<<sizeof(char)<<"\t"<<"'A'"<<endl;
	cout<<"bool\t\t"<<sizeof(bool)<<"\t"<<"true"<<endl;
	cout<<"int\t\t" <<sizeof(int) <<"\t"<<"19"<<endl;
	cout<<"float\t\t"<<sizeof(float)<<"\t"<<"3.5f"<<endl;
	cout<<"double\t\t"<<sizeof(double)<<"\t"<<"3.14159"<<endl;
cout<<"long long \t"<<sizeof(long long)<<"\t"<<"9000000000"<<endl;
	return 0;
}

