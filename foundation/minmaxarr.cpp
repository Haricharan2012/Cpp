#include<iostream>

int main()
{
	std::cout<<"program to find min and max in an array\n";
	
	std::cout<<"enter the size of array\n";
	
	int size{};
	
	std::cin>>size;
	
	
	std::cout<<"enter the array elemets\n";
	
	int arr[size]{};  //   std::vector<int> arr(size);
	
	for(int i=0;i<size;i++)
	{
		std::cin>>arr[i];
	}
	
	int min=arr[0];
	int max=arr[0];
	
	
	for(int i=0;i<size;i++)
	{
		if(arr[i]<min)
		{
			min=arr[i];
		}
		
		if(arr[i]>max)
		{
			max=arr[i];
		}
	}
	
	std::cout<<"the min number is "<<min<<"\n";
	std::cout<<"the max num is "<<max<<"\n";
}
	
		
