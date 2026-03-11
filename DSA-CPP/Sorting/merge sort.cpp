#include <iostream>
#include <fstream>
using namespace std;

long long countComp = 0;

/* Merge function */
void merge(int A[], int p, int q, int r) {
    int nL = q - p + 1;
    int nR = r - q;

    int L[nL], R[nR];

    for (int i = 0; i < nL; i++)
        L[i] = A[p + i];

    for (int j = 0; j < nR; j++)
        R[j] = A[q + 1 + j];

    int i = 0, j = 0, k = p;

    while (i < nL && j < nR) {
        countComp++; // comparison
        if (L[i] <= R[j]) {
            A[k++] = L[i++];
        } else {
            A[k++] = R[j++];
        }
    }

    while (i < nL) {
        A[k++] = L[i++];
 countComp++;

    }

    while (j < nR) {
        A[k++] = R[j++];
 countComp++;
    }
}

/* Merge Sort */
void mergeSort(int A[], int p, int r) {
    if (p >= r)
        return;

    int q = (p + r) / 2;
    mergeSort(A, p, q);
    mergeSort(A, q + 1, r);
    merge(A, p, q, r);
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int A[n];
    ifstream fin("rand_input.txt");

    for (int i = 0; i < n; i++)
        fin >> A[i];

    fin.close();

    countComp = 0;
    mergeSort(A, 0, n - 1);

    cout << "Merge Sort Comparisons = " << countComp << endl;

    return 0;
}

