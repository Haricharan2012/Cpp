#include<iostream>

int main()
{
	std::cout<<"program to check if a number is a prime number\n";
	
	std::cout<<"enter a number\n";
	
	int num{};
	
	std::cin>>num;
	
	if((num==0)||(num==1))
	{
		std::cout<<"number is not a prime number\n";
	}
	
	else
	{
		for(int i=2;i<num;i++)
		{
			if(num%i==0)
			{
				std::cout<<"number is a not prime number\n";
			}
			else
			{
				std::cout<<"number is a prime number\n";
			}
		}
	}
}
