#include<iostream>
#include <fstream>
#include <stdlib.h>
#include <time.h>
#include <cstring>
using namespace std;
void countsort(int A[],int n,int k,long long &count)
{
int *B =new int[n+1];
int *C =new int[k+1];
for(int i=0;i<=k;i++)
{
	count=count+1;
	C[i]=0;
}
for(int j=1;j<=n;j++)
{
	count=count+1;
	C[A[j]]=C[A[j]]+1;
}
for(int i=1;i<=k;i++)
{
	count=count+1;
	C[i]=C[i-1]+C[i];
}
for(int j=n;j>=1;j--)
{	count=count+1;
	B[C[A[j]]]=A[j];
	C[A[j]]=C[A[j]]-1;	

}
for(int i=1;i<=n;i++)
A[i]=B[i];
}
int main(){
  int size[] = {10,50,100,500,1000,5000,10000};
  for(int i=0; i<7; i++)
 {
        char fname[25]="input_csort_";
        char ext[2];
        srand ((long int)clock());
        ext[0] = '1'+i;
        ext[1] = '\0';
        int n = size[i];
        strcat(fname, ext);
        strcat(fname,".txt");
        ofstream fout(fname);
        for (int i=0; i<n; i++)
	        fout << rand()% (n/4) <<"\t";
       fout.close();
  }

ifstream inputfile("input_csort_7.txt");
int *A=new int[size[6]+1];
int maxval=0;
for(int i=1;i<=size[6];i++){
	inputfile>>A[i];
	if(A[i]>maxval)
		maxval=A[i];
}
inputfile.close();
long long c;
countsort(A,size[7],maxval,c);
	/*cout<<"sorted array"<<endl;
	for(int i=1;i<=size[0];i++)
	cout<<A[i]<<"\t";
	cout<<endl;*/
cout<<"the no of basic operation for "<<size[6]<<" is:"<<c;	
  return 0;
}

