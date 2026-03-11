#include<iostream>
#include<vector>
using namespace std;
void subsetsum(vector<int>A,vector<int> x,int n,int m,int k,int s,int r,int &count,int &total)
{
if(s==m)
{

total=total+1;
    cout<<"the possible subset:"<<endl;
    for(int i=0;i<k;i++)
{
    if(x[i]==1)
   	 cout<<A[i]<<"\t";
}
cout<<endl;
return ;
}
if(s+A[k]<=m)
{
    x[k]=1;
    count=count+1;
    subsetsum(A,x,n,m,k+1,s+A[k],r-A[k],count,total);
}
if(s+r-A[k]>=m)
{
    x[k]=0;
    count=count+1;
    subsetsum(A,x,n,m,k+1,s,r-A[k],count,total);
}
return ;
}  
  int main(){
int s,r,count,total;
s=r=count=total=0;
int n,m;
cout<<"enter the number of elements:";
cin>>n;
vector<int> A(n);
vector<int> x(n);
cout<<"enter the elements:";
for(int i=0;i<n;i++){
    cin>>A[i];
    x[i]=0;
    	r=r+A[i];
}
cout<<"enter the target sum:";
cin>>m;
subsetsum(A,x,n,m,0,s,r,count,total);
cout<<"the no of nodes:"<<count<<endl;
cout<<"the no of possible solution:"<<total<<endl;
return 0;
}
