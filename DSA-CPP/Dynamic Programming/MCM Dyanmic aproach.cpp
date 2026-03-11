
#include<iostream>
using namespace std;
const int INF=99999999;
void printorder(int **s,int i,int j);
void matrixchain(int p[],int n,int &count)
{
int q;
int **m=new int*[n+1];
int **s=new int*[n+1];
for(int i=0;i<=n;i++){
m[i]=new int[n+1]();
s[i]=new int[n+1]();
}
for(int l=1;l<n;l++){
for(int i=0;i<n-l+1;i++){
int j=i+l-1;
m[i][j]=INF;
for(int k=i;k<j-1;k++){
count=count+1;
q=m[i][k]+m[k+1][j]+p[i-1]*p[k]*p[j];
if(q<m[i][j]){
m[i][j]=q;
s[i][j]=k;
}
}}}
cout<<"minimum cost:"<<m[1][n]<<endl;
cout<<"order od arrangement:";
printorder(s,1,n);
}
void printorder(int** s,int i,int j)
{
if(i==j)
cout<<"A"<<i;
else{
  cout<<"(";
printorder(s,i,s[i][j]);
printorder(s,s[i][j]+1,j);
cout<<")";
}
cout<<endl;
}
int main()
{
int p[]={5,3,7,11,13,15};
int count=0;
matrixchain(p,6,count);
cout<<"the basic operation count:"<<count<<endl;
return 0;}
