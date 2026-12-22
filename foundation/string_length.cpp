#include<iostream>
#include<string.h>
using namespace std;

int main()
{
	cout<<"program to find length of the string\n";
	
	cout<<"enter a string\n";
	
	string str{};
	
	cin>>str;
	
	
	int length = strlen(str.c_str());
	
	cout<<"the length of the string is: "<<length<<endl;
	
}
