#include <iostream>
#include <chrono>

using namespace std;
using namespace std::chrono;

// Iterative Method
unsigned long long iterativeFact(int num)
{
    unsigned long long ans = 1;

    for (int i = 2; i <= num; i++)
    {
        ans = ans * i;
    }

    return ans;
}

// Recursive Method
unsigned long long recursiveFact(int num)
{
    if (num == 0 || num == 1)
        return 1;

    return num * recursiveFact(num - 1);
}

int main()
{
    int number;

    cout << "Enter Number : ";
    cin >> number;

    if (number < 0)
    {
        cout << "Factorial is not defined for negative numbers.";
        return 0;
    }

    auto begin1 = high_resolution_clock::now();
    unsigned long long fact1 = iterativeFact(number);
    auto finish1 = high_resolution_clock::now();

    auto begin2 = high_resolution_clock::now();
    unsigned long long fact2 = recursiveFact(number);
    auto finish2 = high_resolution_clock::now();

    auto time1 = duration_cast<nanoseconds>(finish1 - begin1);
    auto time2 = duration_cast<nanoseconds>(finish2 - begin2);

    cout << "\n===== FACTORIAL PROGRAM =====\n";
    cout << "Input Number        : " << number << endl;
    cout << "Iterative Factorial : " << fact1 << endl;
    cout << "Execution Time      : " << time1.count() << " ns" << endl;

    cout << "\nRecursive Factorial : " << fact2 << endl;
    cout << "Execution Time      : " << time2.count() << " ns" << endl;

    return 0;
}