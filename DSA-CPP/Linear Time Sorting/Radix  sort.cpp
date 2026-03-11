#include <iostream>

#include <fstream>
using namespace std;
long long count = 0;
void countsortDigit(int A[], int B[], int n, int exp)
{
int C[10];

for (int i = 0; i < 10; i++)
{
C[i] = 0;
count++;
}
for (int i = 0; i < n; i++)
{
int digit = (A[i] / exp) % 10;
C[digit]++;
count++;
}
for (int i = 1; i < 10; i++)
{
C[i] = C[i] + C[i - 1];
count++;
}

for (int i = n - 1; i >= 0; i--)
{
int digit = (A[i] / exp) % 10;
B[C[digit] - 1] = A[i];
C[digit]--;
count++;
}
for (int i = 0; i < n; i++)
{
A[i] = B[i];
count++;
}
}
void radixsort(int A[], int n)
{
int B[n];

for (int exp = 1; exp <= 1000; exp *= 10)
{
countsortDigit(A, B, n, exp); }
}
int main()
{

ifstream fin("input_rsort.txt");
if (!fin)
{
cout << "error opening the file" << endl;
return 1;
}
int size = 10000;
int arr[size];
int total = 0;
while (fin >> arr[total] && total < size)
{
total++;
}
fin.close();
cout << "total numbers read: " << total << endl;
int n;
cout << "enter number of elements to sort: ";
cin >> n;
if (n > total || n <= 0)
{
cout << "invalid n" << endl;
return 1;
}

radixsort(arr, n);
ofstream fout("output.txt");
for (int i = 0; i < n; i++)
{
fout << arr[i] << "\n";
}
fout.close();
cout << "number of operations: " << count << endl;
return 0;
}