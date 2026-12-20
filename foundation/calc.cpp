#include<iostream>

int main()
{
	std::cout<<"simple calculator program\n";
	
	std::cout<<"enter two numbers\n";
	
	int num1{};
	int num2{};
	
	std::cin>>num1>>num2;
	
	while(1)
	{
	
	std::cout<<"press a for addition\n";
	std::cout<<"press s for subtraction\n";
	std::cout<<"press m for multiplication\n";
	std::cout<<"press d for division\n";
	
	std::cout<<"enter your choice\n";
	
	char ch{};
	
	std::cin>>ch;
	
	int result{0};
	
	switch(ch)
	{
		case 'a': result = num1 + num2;
			std::cout<<"-------------------------\n";
			std::cout<<"the sum is "<<result<<"\n";
			std::cout<<"-------------------------\n";
			
			break;
			
		case 's': result = num1 - num2;
			std::cout<<"-------------------------\n";
			std::cout<<" the difference is "<<result<<"\n";
			std::cout<<"-------------------------\n";
			break;
			
		case 'm': result = num1 * num2;
			std::cout<<"-------------------------\n";
			std::cout<<" the product is "<<result<<"\n";
			std::cout<<"-------------------------\n";
			break;
			
		case 'd': result = num1/num2;
			std::cout<<"-------------------------\n";
			std::cout<<" result after division is "<<result<<"\n";
			std::cout<<"-------------------------\n";
			break;
			
		default: std::cout<<" invalid selection try again \n";
			 break;
	}
	
	}
}
	
	
	
