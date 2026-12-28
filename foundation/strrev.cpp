#include <iostream>
#include <string>

using namespace std;

string reverseString(string &);



int main()
{
	cout<<"program to reverse a string\n";
	
	cout<<"enter a string\n";
	
	string str{};
	
	getline(cin,str);
	
	cout<<"\""<<reverseString(str)<<"\"";
	
	return 0;
	
}

string reverseString(string &str)
{
	//base case 
	
	if(str.empty())
	{
		return "";
	}
	
	
	//recur for the remaining string
	
	string remaining = str.substr(1);
	
	
	//append first character after recursion
	
	//return(remaining);
	return reverseString(remaining)+str[0];
}
	
	
	
