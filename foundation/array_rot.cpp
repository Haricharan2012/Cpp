#include<iostream>
#include<vector>

using namespace std;

void rotclk(vector<int>&,int);

int main()
{
	cout<<"program to rotate array certain times\n";
	
	cout<<"enter the size of the array\n";
	
	int size{};
	
	cin>>size;
	
	cout<<"enter the array elements\n";
	
	vector<int> arr(size);  //initialize vector with size
	
	for(int i=0;i<size;i++)
	{
		cin>>arr[i];
	}
	
	cout<<"enter no of rotations\n";
	
	int rot{};
	
	cin>>rot;
	
	cout<<"\n";
	
	rotclk(arr,rot);
	
	for(auto ele : arr)
	{
		cout<<ele<<" ";
	}
	
	cout<<"\n";
	
	return 0;
}


void rotclk(vector<int> &arr,int rot)
{
	if(rot==0)
	{
		return;
	}
	
	int n=arr.size();
	
	if(n==0)
	{
		return;
	}
	
	int temp = arr[n-1];
	
	for(int i=n-1;i>0;i--)
	{
		arr[i]=arr[i-1];
	}
	arr[0]=temp;
	
	rotclk(arr,rot-1);
}

