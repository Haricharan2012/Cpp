#include<iostream>

int main()
{
	std::cout<<"program to calculate avg of array\n";
	
	std::cout<<"enter the size of the array\n";
	
	int size{};
	
	std::cin>>size;
	
	std::cout<<"enter array elements\n";
	
	int arr[size]{};
	
	for(int i=0;i<size;i++)
	{
		std::cin>>arr[i];
	}
	
	//sum of elements
	
	int sum{0};
	double avg{};
	
	for(int i=0;i<size;i++)
	{
		sum=sum+arr[i];
	}
	
	avg= static_cast<double>(sum)/size;
	
	std::cout<<"the average of the array is "<<avg<<"\n";
	
}
	
	
	
	
