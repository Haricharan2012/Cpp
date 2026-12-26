#include<iostream>
#include<string.h>

using namespace std;

int main()
{
	cout<<"program to reverse a string using c string funcs\n";
	
	cout<<"enter a string\n";
	
	string str{};
	
	cin>>str;
	
	string rev = strrev(str.c_str(str));
	
	cout<<"reverse of the string is "<<rev<<endl;
	
}
	
	
	
	
