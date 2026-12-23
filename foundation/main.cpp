#include<iostream>
using namespace std;
void sumavg(int*,int);

int main()
{
	cout<<"program to calculate sum and avg of numbers in the array\n";
	
	cout<<"enter size of array\n";
	int size{};
	cin>>size;
	
	cout<<"enter elements of array \n";
	int arr[size];
	
	for(int i=0;i<size;i++)
	{
		cin>>arr[i];
	}
	
	sumavg(arr,size);
}
	
	
