#include <iostream>
#include <fstream>
#include <stdlib.h>
#include <time.h>
using namespace std;
int max_subarray(int *A,int &l,int &h,int n)
{
int max_sum=-9999;
int count=0;
for(int i=0;i<n;i++)
{
	int sum=0;
	for(int j=0;j<n;j++)
	{
		count=count+1;
		sum=sum+A[j];
		if(sum>max_sum)
		{
			max_sum=sum;
			l=i;
			h=j;	

		}
	}
}
cout<<"the basic count opertion for"<<n<<"is:"<<count<<endl;
return max_sum;
}

int main()
{
ofstream fout("input_maxSubarray.txt");
srand ((long int)clock());
for (int i=0; i<10000; i++){
     int num = rand()%30;
     if (rand()%2 == 0 )fout << -1 * num <<"\t";
     else fout << num << "\t";
}
fout.close();
int n,low,high,max;
cout<<"enter the input size:";
cin>>n;
int *A =new int [n];
ifstream inputfile("input_maxSubarray.txt");
for(int i=0;i<n;i++){
inputfile>>A[i];
//cout<<A[i]<<"\t";
}
max=max_subarray(A,low,high,n);
cout<<"the maximum among the array is:"<<max<<endl;
return 0;
}

	

