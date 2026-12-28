#include <bits/stdc++.h>
using namespace std;

void reverse(int arr[], int size){

    cout << "Before Reversing: ";
    for(int i = 0; i < size; i++)
        cout << arr[i] << "\t";
        
    cout << "\n";
        
    int left = 0, right = size - 1;
        
    while (left < right){            
        arr[left] += arr[right];
        arr[right] = arr[left] - arr[right];
        arr[left] = arr[left] - arr[right];
            
        left++;
        right--;
    }
        
    cout << "After Reversing: ";

    for(int i = 0; i < size; i++)
        cout << arr[i] << "\t";

    cout << "\n";
}

int main(){
    int size;
    cout << "Enter the size of your array: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " values consecutievely:-\n";

    for(int i = 0; i < size; i++)
        cin >> arr[i];

    reverse(arr, size);

    return 0;
}