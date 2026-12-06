#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 5;
    int values[SIZE];

    srand(time(nullptr));

    // Fill the array with random numbers from 1 to 100
    for (int i = 0; i < SIZE; i++)
    {
        values[i] = rand() % 100 + 1;
    }

    // Start from a real array element so the first comparison is valid
    int smallest = values[0];
    int largest = values[0];

    for (int i = 1; i < SIZE; i++)
    {
        if (values[i] < smallest)
        {
            smallest = values[i];
        }
        if (values[i] > largest)
        {
            largest = values[i];
        }
    }

    cout << "Array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }
    cout << endl;
    cout << "Smallest: " << smallest << endl;
    cout << "Largest: " << largest << endl;

    return 0;
}
