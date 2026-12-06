#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 10;
    int values[SIZE];

    srand(time(nullptr));

    // Fill the array with random numbers from 1 to 150
    for (int i = 0; i < SIZE; i++)
    {
        values[i] = rand() % 150 + 1;
    }

    int target;
    cout << "Enter an integer target: ";
    cin >> target;

    // Counter starts at 0 before the loop begins
    int count = 0;
    for (int i = 0; i < SIZE; i++)
    {
        // Strictly less than: a value equal to the target is not counted
        if (values[i] < target)
        {
            count++;
        }
    }

    cout << "Array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }
    cout << endl;
    cout << "Target: " << target << endl;
    cout << "Values below target: " << count << endl;

    return 0;
}
