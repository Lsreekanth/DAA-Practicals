#include <iostream>
#include <vector>
#include <chrono>

using namespace std;
using namespace chrono;

int linearSearch(const vector<int>& arr, int key)
{
    int i = 0;
    while (i < arr.size())
    {
        if (arr[i] == key)
            return i;
        i++;
    }
    return -1;
}

int binarySearch(const vector<int>& arr, int key)
{
    int left = 0, right = arr.size() - 1;

    while (left <= right)
    {
        int mid = (left + right) / 2;

        if (key == arr[mid])
            return mid;

        if (key < arr[mid])
            right = mid - 1;
        else
            left = mid + 1;
    }

    return -1;
}

int main()
{
    int n, key;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr;

    cout << "Enter sorted elements:\n";
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        arr.push_back(x);
    }

    cout << "Enter element to search: ";
    cin >> key;

    auto start = high_resolution_clock::now();
    int result1 = linearSearch(arr, key);
    auto end = high_resolution_clock::now();

    cout << "\n----- Linear Search -----\n";
    if (result1 != -1)
        cout << "Element found at position: " << result1 + 1 << endl;
    else
        cout << "Element not found\n";

    cout << "Execution Time: "
         << duration_cast<nanoseconds>(end - start).count()
         << " ns\n";

    start = high_resolution_clock::now();
    int result2 = binarySearch(arr, key);
    end = high_resolution_clock::now();

    cout << "\n----- Binary Search -----\n";
    if (result2 != -1)
        cout << "Element found at position: " << result2 + 1 << endl;
    else
        cout << "Element not found\n";

    cout << "Execution Time: "
         << duration_cast<nanoseconds>(end - start).count()
         << " ns\n";

    return 0;
}