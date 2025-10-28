#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void CreateArray(int a[], int n, int low, int high)
{
    for (int i = 0; i < n; i++)
        a[i] = low + rand() % (high - low + 1);
}

void ShowArray(int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << setw(5) << a[i];
    cout << endl;
}

int MinEvenIndex(int a[], int n)
{
    int min = 100000;
    int index = -1;

    for (int i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0 && a[i] < min)
        {
            min = a[i];
            index = i;
        }
    }

    return index;
}

void Replace(int a[], int n)
{
    int index = MinEvenIndex(a, n);
    if (index != -1)
    {
        int temp = a[0];
        a[0] = a[index];
        a[index] = temp;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 15;
    int a[n];
    int low = -20, high = 30;

    cout << "Initial array:\n";
    CreateArray(a, n, low, high);
    ShowArray(a, n);

    Replace(a, n);

    cout << "\nModified array:\n";
    ShowArray(a, n);

    return 0;
}
