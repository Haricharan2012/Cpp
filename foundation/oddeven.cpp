#include<iostream>

int main()
{
	std::cout<<"program to check if a number is odd or even\n";
	
	std::cout<<"enter a number\n";  
	
	int num{};  //define num to hold value and value initialize it 
	
	std::cin>>num;
	
		if(num%2==0)
		{
			std::cout<<num<<" is even\n";
		}
		else
		{
			std::cout<<num<<" is odd\n";
		}
	
return 0;

}
	
	
	
