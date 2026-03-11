#include <iostream>
#include <fstream>
using namespace std;

long long comp = 0;
void insertionSort(float bucket[], int size)
{

for (int i = 1; i < size; i++)
{
float key = bucket[i];
int j = i - 1;
while (j >= 0)
{
comp++;
if (bucket[j] > key)
{
bucket[j + 1] = bucket[j]; j--;
}
else
break;
}
bucket[j + 1] = key;
}
}

void bucketSort(float arr[], int n)
{
float maxVal = arr[0];
for (int i = 1; i < n; i++)
{

comp++;
if (arr[i] > maxVal)

maxVal = arr[i];
}
float **bucket = new float*[n];
int *count = new int[n];
for (int i = 0; i < n; i++)
{
bucket[i] = new float[n];
count[i] = 0;
}
for (int i = 0; i < n; i++)
{
comp++;
int index = (n * arr[i]) / (maxVal + 1); if
(index >= n)
index = n - 1;
bucket[index][count[index]] = arr[i];
count[index]++;
}
for (int i = 0; i < n; i++)
{

insertionSort(bucket[i], count[i]); }
int k = 0;
for (int i = 0; i < n; i++)
{
for (int j = 0; j < count[i]; j++) {
comp++;
arr[k++] = bucket[i][j]; }
}
for (int i = 0; i < n; i++)
delete[] bucket[i];
delete[] bucket;
delete[] count;
}

int main()
{
ifstream fin("input_Bsort.txt");
if (!fin)
{
cout << "Unable to open file\n";
return 1;
}
const int size = 10000;

float arr[size];

int total = 0;
while (total < size && fin >> arr[total])
{
total++;
}

fin.close();
cout << "Number of inputs received: " << total << endl;
cout << "Enter number of elements to sort: "; int n;
cin >> n;
if (n > total)
n = total;
bucketSort(arr, n);
cout << "Comparisons: " << comp << endl;

return 0;
}