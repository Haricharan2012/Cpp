#include<iostream>
#include<string>

string reverseString(string &);

using namespace std;

int main()
{
	cout<<"program to reverse a string using c string funcs\n";
	
	cout<<"enter a string\n";
	
	string str{};
	
	cin>>str;
	
	cout<<"\""<<reverseString(str)<<"\"";
	
	return 0;
	
}

string reverseString(string &str)
{
	//base case 
	
	if(s.empty())
	{
		return "";
	}
	
	
	//recur for the remaining string
	
	string remaining = str.substr(1);
	
	
	//append first character after recursion
	
	return reverseString(remaining)+str[0];
}
	
	
	
