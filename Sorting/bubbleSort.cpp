// Observations:-
// first time from 0 to n - 1
// next time from 0 to n - 2
// next time from 0 to n - 3 and so on...

#include <bits/stdc++.h>
using namespace std;

void bubbleSort(vector<int>& arr, int size){
    int temp;
    for(int i = 0; i < size - 1; i++){
        for(int j = 0; j <= size - (i + 2); j++){
            if (arr[j] > arr[j + 1]){
                temp = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = temp;
            }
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

    bubbleSort(arr, n);
    for(int i = 0; i < n; i++)
        cout << arr[i] << "\t";
}

// Time complexity: O(n) -> best case
//                  O(n^2) -> average and worst case