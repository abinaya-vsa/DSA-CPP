#include<iostream>
using namespace std;
const int INF=99999999;
int recmat(int p[],int i,int j,int &count)
{
int **m=new int*[j+1];
for(int i=0;i<=j;i++)
m[i]=new int[j+1];
count++;
if(i==j)
return 0;
m[i][j]=INF;
for(int k=i;k<=j-1;k++){
count++;
int q;
q=recmat(p,i,k,count)+recmat(p,k+1,j,count)+(p[i-1]*p[k]*p[j]);
if(q<m[i][j])
m[i][j]=q;
}
return m[i][j];
}
int main()
{
int p[]={5,3,7,11,13,15};
int count=0;
int ans=recmat(p,1,5,count);
cout<<"minimum cost:"<<ans<<endl;
cout<<"the basic operation count:"<<count<<endl;
return 0;  }
