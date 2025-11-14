#include <iostream>
using namespace std;

int linearSearch(const int arr[], const int key, const int n)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
            return i;
    }
    return -1;
}
int main()
{
    int arr[] = {12,3,4,54,56,46,5,34,2,23,54,6,54,675,3,542,3,24,2354,34,54,5,45,4,64,6,46,4,54,42,4356,4567,52};
    int index = linearSearch(arr,23,std::size(arr));
    if (index != -1)
        cout<<"Element found at index "<<index<<endl;
    else
        cout<<"Element not found"<<endl;
    return 0;
}