#include<iostream>

int main()
{
	std::cout<<"program to find largest of three numbers\n";
	
	std::cout<<"enter three numbers\n";
	
	int num1{};
	int num2{};
	int num3{};
	
	std::cin>>num1>>num2>>num3;
	
	if((num1>num2)&&(num1>num3))
	{
		std::cout<<num1<<" is largest\n";
	}
	else if((num2>num1)&&(num2>num3))
	{
		std::cout<<num2<<" is largest\n";
	}
	else
	{
		std::cout<<num3<<" is largest\n";
	}
}
