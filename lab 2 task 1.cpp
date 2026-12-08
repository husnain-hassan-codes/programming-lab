/*
*LAB: 02 - TASK #1
*NAME: Husnain Hassan
*ROLL NO: 2026-SE- 21
*DATE: 08 -Dec-2026
*PURPOSE: To print a student record card
*/


#include<iostream>
#include<string>
using namespace std;
int main()
{
	string fullname;
	string rollno;
	int age;
	double cgpa;
	char sec;
	
	cout<<"Enter Full Name"<<endl;
	getline(cin,fullname);
	
	cout<<"Enter the Roll No"<<endl;
	cin>>rollno;
	
	cout<<"Enter age "<<endl;
	cin>>age;
	
	cout<<"Enter cgpa"<<endl;
	cin>>cgpa;
	
	cout<<"Enter Sec"<<endl;
	cin>>sec;
	
cout<<endl;
	cout<<"==========STUDENT RECORD=========="<<endl;
	cout<<"Name\t\t:"<<fullname<<endl;
	cout<<"Roll NO\t\t:"<<rollno<<endl;
	cout<<"Age\t\t:"<<age<<endl;
	cout<<"cgpa\t\t:"<<cgpa<<endl;
	cout<<"Section\t\t:"<<sec<<endl;
	cout<<"===================================="<<endl;
	return 0;
}

