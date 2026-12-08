/*
*LAB: 02 - TASK #3
*NAME: Husnain Hassan
*ROLL NO: 2026-SE- 21
*DATE: 08 -Dec-2026
*PURPOSE: To fix bugs in a code 
*/




#include<iostream>
using namespace std;
int main()
{
	const int PASS_MARKS=50;
	int quiz1 = 18; // we cannot start a variable name from letter
	char grade = 'B';//char use signle double codes 
	double cgpa = 3.45;// for decimal values we use double int will cut 3.45 to 3 
	int semester = 1 ; // the semester was not declared in error code
	cout<<"Quizz 1\t\t:" <<quiz1<<endl;
	cout<<"Grade\t\t:"<<grade<<endl;
	cout<<"cgpa\t\t:"<<cgpa<<endl;
	cout<<"Pass Marks\t:"<<PASS_MARKS<<endl;
	cout<<"Semester\t:"<<semester<<endl;
	return 0;
}
	

