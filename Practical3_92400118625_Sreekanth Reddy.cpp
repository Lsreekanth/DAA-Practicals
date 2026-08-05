#include <iostream>
#include <vector>
#include <chrono>
#include <algorithm>

using namespace std;
using namespace chrono;

//------------------ PRINT ARRAY ------------------//
void printArray(const vector<int> &arr)
{
    for (int num : arr)
        cout << num << " ";
    cout << endl;
}

//------------------ MAX HEAP ------------------//
void maxHeapify(vector<int> &arr, int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i)
    {
        swap(arr[i], arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

void maxHeapSort(vector<int> &arr)
{
    int n = arr.size();

    for (int i = n / 2 - 1; i >= 0; i--)
        maxHeapify(arr, n, i);

    for (int i = n - 1; i > 0; i--)
    {
        swap(arr[0], arr[i]);
        maxHeapify(arr, i, 0);
    }
}

//------------------ MIN HEAP ------------------//
void minHeapify(vector<int> &arr, int n, int i)
{
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] < arr[smallest])
        smallest = left;

    if (right < n && arr[right] < arr[smallest])
        smallest = right;

    if (smallest != i)
    {
        swap(arr[i], arr[smallest]);
        minHeapify(arr, n, smallest);
    }
}

void minHeapSort(vector<int> &arr)
{
    int n = arr.size();

    for (int i = n / 2 - 1; i >= 0; i--)
        minHeapify(arr, n, i);

    for (int i = n - 1; i > 0; i--)
    {
        swap(arr[0], arr[i]);
        minHeapify(arr, i, 0);
    }

    reverse(arr.begin(), arr.end());
}

//------------------ MAIN ------------------//
int main()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid Input!";
        return 0;
    }

    vector<int> original(n);

    cout << "\nEnter " << n << " elements:\n";

    for (int i = 0; i < n; i++)
    {
        cout << "Element " << i + 1 << ": ";
        cin >> original[i];
    }

    vector<int> maxHeapArray = original;
    vector<int> minHeapArray = original;

    // MAX HEAP SORT
    auto startMax = high_resolution_clock::now();
    maxHeapSort(maxHeapArray);
    auto endMax = high_resolution_clock::now();

    // MIN HEAP SORT
    auto startMin = high_resolution_clock::now();
    minHeapSort(minHeapArray);
    auto endMin = high_resolution_clock::now();

    // Time Calculation
    auto nanoMax = duration_cast<nanoseconds>(endMax - startMax);
    auto microMax = duration_cast<microseconds>(endMax - startMax);
    auto milliMax = duration_cast<milliseconds>(endMax - startMax);
    duration<double> secMax = endMax - startMax;

    auto nanoMin = duration_cast<nanoseconds>(endMin - startMin);
    auto microMin = duration_cast<microseconds>(endMin - startMin);
    auto milliMin = duration_cast<milliseconds>(endMin - startMin);
    duration<double> secMin = endMin - startMin;

    // Display Arrays
    cout << "\n====================================";
    cout << "\nOriginal Array\n";
    cout << "====================================\n";
    printArray(original);

    cout << "\n====================================";
    cout << "\nMax Heap Sorted Array\n";
    cout << "====================================\n";
    printArray(maxHeapArray);

    cout << "\n====================================";
    cout << "\nMin Heap Sorted Array\n";
    cout << "====================================\n";
    printArray(minHeapArray);

    // Display Time
    cout << "\n====================================";
    cout << "\nMAX HEAP SORT EXECUTION TIME";
    cout << "\n====================================\n";
    cout << "Nanoseconds  : " << nanoMax.count() << " ns\n";
    cout << "Microseconds : " << microMax.count() << " us\n";
    cout << "Milliseconds : " << milliMax.count() << " ms\n";
    cout << "Seconds      : " << secMax.count() << " sec\n";

    cout << "\n====================================";
    cout << "\nMIN HEAP SORT EXECUTION TIME";
    cout << "\n====================================\n";
    cout << "Nanoseconds  : " << nanoMin.count() << " ns\n";
    cout << "Microseconds : " << microMin.count() << " us\n";
    cout << "Milliseconds : " << milliMin.count() << " ms\n";
    cout << "Seconds      : " << secMin.count() << " sec\n";

    // Comparison
    cout << "\n====================================";
    cout << "\nPERFORMANCE COMPARISON";
    cout << "\n====================================\n";

    if (nanoMax.count() < nanoMin.count())
        cout << "Max Heap Sort is Faster.\n";
    else if (nanoMin.count() < nanoMax.count())
        cout << "Min Heap Sort is Faster.\n";
    else
        cout << "Both algorithms have same execution time.\n";

    return 0;
}