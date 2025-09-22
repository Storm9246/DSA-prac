#include <iostream>
using namespace std;

void combSort(int* arr, int n)
{
    int gap= n;
    bool swap = true;

    while(gap != 1 || swap)
    {
        gap = (gap*10)/13;
        swap = false;
        if(gap < 1) gap = 1;

        for(int i = 0; i+gap < n; i++)
        {
            if(arr[i] > arr[i+gap])
            {
                int temp =  arr[i];
                arr[i] = arr[i+gap];
                arr[i+gap] = temp;
                swap = true;
            }
        }
    }
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = 7;

    combSort(arr, n);

    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
}