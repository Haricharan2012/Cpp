#include<iostream>
int search(int*,int,int);

int main()
{
	std::cout<<"program to perform linear search\n";
	
	std::cout<<"enter the size of the array\n";
	
	int size{};
	
	std::cin>>size;
	
	std::cout<<"enter the array elements\n";
	
	int arr[size]{};
	
	for(int i=0;i<size;i++)
	{
		std::cin>>arr[i];
	}
	
	
	std::cout<<"enter elements to be searched\n";
	
	int ele{};
	
	std::cin>>ele;
	
	
	//search
	int result = search(arr,size,ele);
	
	if(result==-1)
	{
		std::cout<<"element not found\n";
	}
	else
	{
		std::cout<<"element found at location "<<result<<"\n";
	}
	
}

int search(int arr[],int size,int ele)
{
	for(int i=0;i<size;i++)
	{
		if(arr[i]==ele)
		{
			return i;
		}
		
	}
	return -1;
}
		
