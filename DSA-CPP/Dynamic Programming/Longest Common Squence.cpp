#include<iostream>
#include<fstream>
using namespace std;
void print(char *x, char **b ,int i,int j,int &length)
{
if(i==0 || j==0)
 return;
if(b[i][j]=='D')
{
 print(x,b,i-1,j-1,length);
 cout<<x[i-1];
 length++;
}
else if(b[i][j]=='U')
{
 print(x,b,i-1,j,length);
}
else
 print(x,b,i,j-1,length);
}
void lcs_bottom(char *x,char *y,int m,int n,int &count)
{
int length=0;
int **c=new int*[m+1];
char **b=new char*[m+1];
for(int i=0;i<=m;i++)
{
c[i]=new int[n+1];
b[i]=new char[n+1];
}
for(int i=0;i<=m;i++)
c[i][0]=0;
for(int j=0;j<=n;j++)
c[0][j]=0;
for(int i=1;i<=m;i++)
{
 for(int j=1;j<=n;j++)
{
  count++;
   if(x[i-1]==y[i-1])
{
    c[i][j]=c[i-1][j-1]+1;
    b[i][j]='D';
}
   else if(c[i-1][j]>=c[i][j-1])
{
    c[i][j]=c[i-1][j];
    b[i][j]='U';
}
   else
{
    c[i][j]=c[i][j-1];
    b[i][j]='S';
}
}}
print(x,b,m,n,length);
cout<<endl;
cout<<"the length of sequence:"<<length<<endl;
}
int main()
{
int m,n;
int count=0;
cout<<"enter the m:";
cin>>m;
cout<<"enter the n:";
cin>>n;
char *x=new char[m+1];
char *y=new char[n+1];
ifstream out("lcs_input.txt");
out.read(x,m);
x[m]='\0';
out.ignore(1000,'\n');
out.read(y,n);
y[n]='\0';
out.close();
cout<<x<<endl;
cout<<y<<endl;
lcs_bottom(x,y,m,n,count);
cout<<"the no of basic operation:"<<count<<endl;
return 0;
}