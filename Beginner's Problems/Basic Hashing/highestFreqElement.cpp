#include <bits/stdc++.h>
using namespace std;

int mostFrequentElement(const vector<int>& arr){

    if(arr.empty())
        return -1;

    int answer = arr[0];
    int maxFreq = 0;
    unordered_map<int, int> frequencyTable;

    for (int value : arr){
        int currentFreq = ++frequencyTable[value];

        if(currentFreq > maxFreq || (currentFreq == maxFreq && value < answer)){
            maxFreq = currentFreq;
            answer = value;
        }
    }
    
    return answer;
}

int main(){

    vector<int> arr = {4, 1, 4, 2, 1};

    int answer = mostFrequentElement(arr);

    if (answer == -1){
        cout << "Empty array was given\n";
        return 0;
    }

    cout << answer << " is the highest occuring element in the given array.\n";

    return 0;
}