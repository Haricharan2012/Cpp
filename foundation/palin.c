#include<iostream>

int main()
{
	std::cout<<"program to find palindrome of number\n";
	
	std::cout<<"enter a number\n";
	
	int num{};
	int rem{};
	int rev{0};
	std::cin>>num;
	int org=num;
	
	
	while(num>0)
	{
		rem=num%10;
		num=num/10;
		rev=rev*10+rem;
	}
	
	if(rev==org)
	{
		std::cout<<"no is a palindrome\n";
		
	}
	else
	{
		std::cout<<"no is not a palindrome\n";
		
	}
}
		
