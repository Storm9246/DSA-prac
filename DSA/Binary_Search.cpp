#include<iostream>

using namespace std;

int BinarySearch(int value, int h, int l, int arr[])
{
    int mid;
    if(h >= l)
    {
        mid = (h+l)/2;
        if(arr[mid] == value)
        {
            return mid;
        }
        else if(arr[mid] > value)
        {
            return BinarySearch(value, (mid-1), l, arr);
        }
        else if(arr[mid] < value)
        {
            return BinarySearch(value, h, (mid+1), arr);
        }
    }

    return -1;
}

int main()
{
    int arr[] = {1,6,9,18,20,56};

    int pos = BinarySearch(18, 5, 0, arr);
    cout << pos;
}