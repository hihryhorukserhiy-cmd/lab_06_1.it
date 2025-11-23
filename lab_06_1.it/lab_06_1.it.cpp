#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>

using namespace std;

void fill_array(int* arr, int size, int max, int min); // заповнення масиву випадковими числами 
void print_array(int* arr, int size); // виведення масиву на екран  
void process_array(int* arr, int size, int& cout, int& sum); // обробка масиву  


int main()
{
    srand(time(NULL));
    int n = 24; 
    int count = 0;
    int sum = 0;
    int* p = new int[n];

    fill_array(p, n, 14, -10);

    cout << "array1:" << endl;
    print_array(p, n);

    process_array(p, n, count, sum);
    cout << "array2:" << endl;
    print_array(p, n);

    cout << "sum = " << sum << endl;
    cout << "count = " << count << endl;

    delete[] p;



    return 0;
}
void process_array(int* arr, int size, int& count, int& sum)
{
    for (int i = 0; i < size; ++i)
    {
        if (arr[i] > 0 || i % 2 == 0)
        {
            count++;
            sum += arr[i];
            arr[i] = 0;
        }
    }
}
void print_array(int* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << setw(5) << arr[i];
    }
    cout << endl;
}

void fill_array(int* arr, int size, int max, int min)
{
    int range = max - min + 1;
    for (int i = 0; i < size; ++i)
    {
        arr[i] = min + (rand() % range);
    }
}