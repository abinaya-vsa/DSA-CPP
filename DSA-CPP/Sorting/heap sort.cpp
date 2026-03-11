
#include <iostream>
#include <fstream>
using namespace std;

long long countComp = 0;
void swap(int &a, int &b)
{
int temp = a;
a = b;
b = temp;
}
void heapify(int A[], int n, int i)
{
int largest = i;
int left = 2*i + 1;
int right = 2*i + 2;
if (left < n)

{
countComp++;
if (A[left] > A[largest])
largest = left;
}
if (right < n)
{
countComp++;
if (A[right] > A[largest])
largest = right;
}
if (largest != i)
{
swap(A[i], A[largest]);
heapify(A, n, largest);
}
}

void heapSort(int A[], int n)
{
for (int i = n/2 - 1; i >= 0; i--)
heapify(A, n, i);
for (int i = n - 1; i > 0; i--)
{

swap(A[0], A[i]);
heapify(A, i, 0);
}
}

int main()
{
int n;
cout << "Enter the number of elements: ";
cin >> n;
int A[n];
ifstream fin("input.txt");
for (int i = 0; i < n; i++)
fin >> A[i];
fin.close();
countComp = 0;
heapSort(A, n);
cout << "Number of Comparisons = " << countComp << endl;
return 0;
}