#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>

using namespace std;

void Create(int** a, const int k, const int n, const int Low, const int High, int i =0 , int j = 0 )
{
    if (i == k) return;

    a[i][j] = Low + rand() % (High - Low + 1);

    if (j < n - 1)
        Create(a, k, n, Low, High, i, j + 1);
    else
        Create(a, k, n, Low, High, i + 1, 0);
}

void Print(int** a, const int k, const int n, int i = 0, int j = 0)
{
    if (i == k)
    {
        cout << endl;
        return;
    }

    if (j == 0) cout << endl;

    cout << setw(5) << a[i][j];

    if (j < n - 1)
        Print(a, k, n, i, j + 1);
    else
    {
        cout << endl;
        Print(a, k, n, i + 1, 0);
    }
}

int FindMinRow(int** a, const int k, const int colIndex, int i =0 , int minRow =0 )
{
    if (i == k) return minRow;

    if (a[i][colIndex] < a[minRow][colIndex])
        minRow = i;

    return FindMinRow(a, k, colIndex, i + 1, minRow);
}

int FindMaxRow(int** a, const int k, const int colIndex, int i = 0, int maxRow =0 )
{
    if (i == k) return maxRow;

    if (a[i][colIndex] > a[maxRow][colIndex])
        maxRow = i;

    return FindMaxRow(a, k, colIndex, i + 1, maxRow);
}

void Swap(int& x, int& y)
{
    int temp = x;
    x = y;
    y = temp;
}

void Solve(int** a, const int k, const int n, int j)
{
    if (j >= n) return;

    int minRow = FindMinRow(a, k, j);
    int maxRow = FindMaxRow(a, k, j);

    if (minRow != maxRow)
    {
        Swap(a[minRow][j], a[maxRow][j]);
    }

    Solve(a, k, n, j + 2);
}
int main()
{
    srand((unsigned)time(NULL));

    int Low = 2;
    int High = 50;
    int k, n;

    cout << "k = "; cin >> k;
    cout << "n = "; cin >> n;

    int** a = new int* [k];
    for (int i = 0; i < k; i++)
        a[i] = new int[n];

    Create(a, k, n, Low, High, 0);
    Print(a, k, n);

    Solve(a, k, n, 0);
    Print(a, k, n);

    for (int i = 0; i < k; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

