#include<iostream>

int main()
{
	std::cout<<"program to calculate compound intrest\n");
	
	std::cout<<"enter the principal amount\n";
	
	double principal{};
	
	std>>cin>>pri;
	
	std::cout<<"enter rate of intrest\n";
	
	double rate{};
	
	std>>cin>>rate;
	
	std::cout<<"enter the amt of time in years\n";
	
	double time{};
	
	std>>cin>>time;
	
	double amount = pri((pow((1+r/100),time)));
	
	double ci = amount-pri;
	
	std::cout<<"the compound intrest is \n"<<ci;
}
	
	
