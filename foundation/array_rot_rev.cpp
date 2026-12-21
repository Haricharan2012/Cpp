#include<iostream>
#include<vector>

using namespace std;

int rotclk(vector<int> &,int);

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
	
	rotclk(arr,rot);
	
	for(auto ele : arr)
	{
		cout<<ele<<" ";
	}
	
	return 0;
}

int rotclk(vector<int> &arr,int rot)
{

}


	
	
