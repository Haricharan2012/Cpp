#include<iostream>

int main()
{
	int flag=1;

	std::cout<<"enter the size of first array\n";
	
	int size1{};
	
	std::cin>>size1;
	
	std::cout<<"enter the size of second array\n";
	
	int size2{};
	
	std::cin>>size2;
	
	std::cout<<"enter the elements of the array1\n";
	
	int arr[size1];
	
	for(int i=0;i<size1;i++)
	{
		std::cin>>arr[i];
	}
	
	
	
	
	std::cout<<"enter the elements of second array\n";
	
	int brr[size2];
	
	for(int j=0;j<size2;j++)
	{
		std::cin>>brr[j];
	}
	
	
	if(size1 != size2)
	{
		std::cout<<"arrays are not equal hmm\n";
		flag=1; 
	}
        else
        {
        	for(int i=0;i<size1;i++)
        	{
        		if(arr[i]==brr[i])
        		{
        			flag = 0;
        		}
        		else
        		{
        			flag = 1;
        			break;
        		}
        	}
        }
        
        if(flag==0)
        {
        	std::cout<<"arrays are equal\n";
        }
        else
        {
        	std::cout<<"arrays are not equal\n";
        }
}
	
	
	
	
	
		
