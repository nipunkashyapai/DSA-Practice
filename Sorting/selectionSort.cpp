// Observations:-
// Swap happened at index 0, min in arr[0 to n-1]
// Swap happened at index 1, min in arr[1 to n-1]
// Swap happened at index 2, min in arr[2 to n-1]

#include <bits/stdc++.h>
using namespace std;

void selectionSort(vector<int>& arr, int size){
    int min, temp;
    for(int i = 0; i < size - 1; i++){
        min = i;
        for(int j = i + 1; j < size; j++){
            if (arr[j] < arr[min])
                min = j;

            temp = arr[min];
            arr[min] = arr[i];
            arr[i] = temp;
        }
    }
}

int main(){
    int n;
    cout << "Enter the number of elements in your array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter " << n << " elements consecutively\n";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    selectionSort(arr, n);
    for(int i = 0; i < n; i++)
        cout << arr[i] << "\t";
}