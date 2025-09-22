#include<iostream>

using namespace std;

class Example
{
    int* data;

    public:
        Example(int value): data(new int(value)){}

        ~Example() { delete data; }

        Example(const Example &obj): data(new int(*obj.data)){}
        
        Example& operator=(const Example& obj)
        {
            if(this != &obj)
            {
                delete data;
                data = new int(*obj.data);
            }
            return *this;
        }

};

class Example2
{
    int* arr;
    int size;

    public:
        Example2(int n): size(n), arr(new int[n]){} 

        ~Example2() { delete[] arr;}

        Example2(const Example2& obj) : size(obj.size) , arr(new int[obj.size])
        {
            for(int i = 0; i < size; i++)
            {
                arr[i] = obj.arr[i];
            }
        }

        Example2& operator=( const Example2& obj)
        {
            if(this != &obj)
            {
                delete[] arr;
                size = obj.size;
                arr = new int[size];

                for(int i = 0; i < size; i++)
                {
                    arr[i] = obj.arr[i];
                }
            }

            return *this;
        }
};

int main()
{

}