#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>
#ifdef _WIN32
#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <Windows.h>
#endif
using namespace std;

int RandomNumber()
{
    return rand() % 100;
}

void print(const vector<int>& v)
{
    for (int x : v)
        cout << x << " ";
    cout << endl;
}

int findMinEven(const vector<int>& v)
{
    vector<int> temp(v.size());
    auto it = copy_if(
        v.begin(),
        v.end(),
        temp.begin(),
        [](int x) { return x % 2 == 0; });
    temp.resize(it - temp.begin());
    if (temp.empty())
        throw runtime_error("Немає парних елементів");
    return *min_element(temp.begin(), temp.end());
}

int main()
{
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
    srand(time(0));
    int n;
    cout << "n = ";
    cin >> n;
    vector<int> v(n);
    generate(v.begin(), v.end(), RandomNumber);
    cout << "Масив: ";
    print(v);
    try
    {
        int minEven = findMinEven(v);

        cout << "Мінімальний парний елемент = "
            << minEven << endl;
    }
    catch (const exception& e)
    {
        cout << e.what() << endl;
    }
    return 0;
}