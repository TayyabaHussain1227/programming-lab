/*
Name     :  Tayyaba Hussain
Roll No  :  2026-SET-43
Course   :  Programming Fundamentals Lab(Lab 02)
Task     :  T3 - Bug Hunt
*/
#include<iostream>
using namespace std;
int main()
{
    const int PASS_MARKS = 50;
    int quiz1 = 18;                            //BUG 1: Variable name cannot start with a digit (renamed 1stQuiz to quiz1)
	char grade = 'B';                          //BUG 2: char requires single quotes 'B', not double quotes "B";
	double cgpa = 3.45;                        //BUG 3: int truncates decimals; changed type to double for 3.45
	int semester =1;                           //BUG 4: Removed reassignment to const PASS_MARKS;
	                                           //BUG 5: Declared missing variable semester = 1 
	                                           
	cout<<"Quiz 1        : "<<quiz1<<endl;
	cout<<"Grade         : "<<grade<<endl;
	cout<<"CGPA          : "<<cgpa<<endl;
	cout<<"Pass marks    : "<<PASS_MARKS<<endl;
	cout<<"Semester      : "<<semester<<endl;
	 
	return 0;
}