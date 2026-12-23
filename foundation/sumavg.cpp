#include<iostream>
using namespace std;

void sumavg(int arr[],int size)
{
	int sum=0;
	int avg=0;
	
	for(int i=0;i<size;i++)
	{
		sum = sum + arr[i];
	}
	
	avg=sum/size;
	
	cout<<"the sum is = "<<sum<<endl;
	cout<<"the avg is = "<<avg<<endl;
	
}
