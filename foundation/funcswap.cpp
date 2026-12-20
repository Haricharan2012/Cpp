#include<iostream>

void swap(int,int);

int main()
{
	std::cout<<"program to swap two numbers using a function\n";
	
	std::cout<<"enter two numbers\n";
	
	int num1{};
	int num2{};
	
	std::cin>>num1>>num2;
	
	std::cout<<"numbers before swap  "<<num1<<" "<<num2<<"\n";
	
	swap(num1,num2);
	
	
}

void swap(int num1,int num2)
{
	int temp{};
	
	temp=num1;
	num1=num2;
	num2=temp;

	std::cout<<"numbers after swap  "<<num1<<" "<<num2<<"\n";
}

