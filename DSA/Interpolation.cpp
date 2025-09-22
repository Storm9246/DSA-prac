#include<iostream>
using namespace std;

int Interpolation(int* arr, int n, int x)
{
    int hi = n -1, lo = 0, pos, mid;

    while(hi >= lo && x >= arr[lo] && x <= arr[hi])
    {
        if(hi == lo)
        {
            if(arr[lo] == x)
            {
                pos = lo;
                return pos;
            }
            else
            {
                return -1;
            }
        }
        mid = lo +((double)(hi - lo)/(arr[hi] - arr[lo])) * (x-arr[lo]);

        if(arr[mid] == x)
        {
            return mid;
        }
        if(arr[mid] > x)
        {
            hi = mid -1;
        }
        else
        {
            lo = mid +1;
        }

    }
    return -1;
}

int main()
{
    int arr[] = {1,6,9,18,20,56};

    int res = Interpolation(arr, 6, 18);

    cout << res;
}