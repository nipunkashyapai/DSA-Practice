#include <bits/stdc++.h>
using namespace std;

void countOdd(int arr[], int size){
    int count = 0;
    
    for(int i = 1 ; i <= size; i++){
        if (arr[i] % 2 != 0)
            count++;
    }
    
    cout << count << " is the number of odd numbers in the given array.\n";
}

int main(){
    int size;
    cout << "Enter the size of your array: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " values consecutievely:-\n";

    for(int i = 0; i < size; i++)
        cin >> arr[i];

    countOdd(arr, size);

    return 0;
}