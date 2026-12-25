
#include <iostream>
using namespace std;

int main()
{
    int a[5], temp;

    cout << "Enter array array===>> ";
    for(int i = 0; i < 5; i++)
    {
        cin >> a[i];
    }

    // Ascending order
    for(int i = 0; i < 5; i++)
    {
        for(int j = i + 1; j < 5; j++)
        {
            if(a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    cout << "Ascending oreder is==>  ";
    for(int i = 0; i < 5; i++)
    {
        cout << a[i] << " ";
    }

    // Descending order
    for(int i = 0; i < 5; i++)
    {
        for(int j = i + 1; j < 5; j++)
        {
            if(a[i] < a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    cout << "\nDescending order is==> ";
    for(int i = 0; i < 5; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
