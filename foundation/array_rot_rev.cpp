#include<iostream>
#include<vector>

using namespace std;

void rotclk(vector<int> &,int);

int main()
{
	cout<<"array rotation by reversal algorithm\n";
	
	cout<<"enter array size\n";
	int size{};
	
	cin>>size;
	
	cout<<"enter array elements\n";
	
	vector<int> arr(size); //initialize vector with size
	
	for(int i=0;i<size;i++)
	{
		cin>>arr[i];
	}
	
	cout<<"enter number of rotations\n";
	int rot{};
	
	cin>>rot;
	
	rotclk(arr,rot);
	
	for(auto ele : arr)
	{
		cout<<ele<<" ";
	}
	
	return 0;
}

void rotclk(vector<int> &arr,int rot)
{
	int n = arr.size();
	
	if(n==0)
	{
		return;
	}
	
	rot = rot % n;
	
	//reverse last rot elements
	
	for(int i = n-rot,j= n-1;i<j;i++,j--)
	{
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	}
	
	
	//reverese n-rot elements 
	
	for(int i = 0,j = n-rot-1; i<j;i++,j--)
	{
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	}
	
	
	//reverse entire array
	
	for(int i=0,j=n-1;i<j;i++,j--)
	{
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	}
	
	
}
	
	



	
	
