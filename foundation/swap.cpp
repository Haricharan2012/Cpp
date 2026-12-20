#include<iostream>

int main()
{
	std::cout<<"PROGRAM TO SWAP TWO NUMBERS\n";
	
	std::cout<<"enter two numbers\n";
	
	int num1{};
	int num2{};
	int temp{};
	
	std::cin>>num1>>num2;
	
	std::cout<<"numbers before swap is  "<<num1<<" "<<num2<<std::endl;
	
	temp=num1;
	num1=num2;
	num2=temp;
	
	std::cout<<"numbers after swap " <<num1<<" "<<num2<<std::endl;
}

