#include <iostream> 
#include <string>
#include <iomanip>

using namespace std;

template <typename T>
void print_array(const T* a, const int size); // вивід масиву   

bool check_int(const int* a, const int size); // перевірка на спадання для int  

template <typename T>
bool check_universal(const T* a, const int size); // універсальна перевірка на спадання 

int main()
{
    cout << boolalpha;
    const int n = 5;

    cout << "--- Test 1: int array ---" << endl;
    int arr_int[n] = { 10, 8, 6, 5, 2 };
    print_array(arr_int, n);
    bool result_int = check_int(arr_int, n);
    cout << "Result: " << result_int << endl << endl;


    cout << "--- Test 2: double array ---" << endl;
    double arr_double[n] = { 10.5, 12.0, 9.5, 8.1, 7.0 };
    print_array(arr_double, n);
    bool result_double = check_universal(arr_double, n);
    cout << "Result: " << result_double << endl << endl;


    cout << "--- Test 3: string array ---" << endl;
    string arr_string[n] = { "z", "y", "x", "b", "a" };
    print_array(arr_string, n);
    bool result_string = check_universal(arr_string, n);
    cout << "Result: " << result_string << endl << endl;

    return 0;
}

template <typename T>
void print_array(const T* a, const int size)
{
    cout << "Array: [ ";
    for (int i = 0; i < size; i++) {
        cout << a[i] << " ";
    }
    cout << "]" << endl;
}

bool check_int(const int* a, const int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        if (a[i] < a[i + 1]) {
            return false;
        }
    }
    return true;
}

template <typename T>
bool check_universal(const T* a, const int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        if (a[i] < a[i + 1]) {
            return false;
        }
    }
    return true;
}