#include <bits/stdc++.h>
using namespace std;

int sumOfHighAndLow(const vector<int>& arr){

    if(arr.empty())
        return -1;

    unordered_map<int, int> frequencyTable;

    for (int value : arr)
        ++frequencyTable[value];

    bool hasHighest = false;
    bool hasLowest = false;
    int highestFreq = 0;
    int lowestFreq = 0;
    int sum = 0;

    for (pair<int, int> entry : frequencyTable){

        int currentFreq = entry.second;

        if(!hasLowest){
            lowestFreq = currentFreq;
            hasLowest = true;
        }

        else if(currentFreq < lowestFreq)
            lowestFreq = currentFreq;

        else {
            if(!hasHighest || (currentFreq > highestFreq)){
                highestFreq = currentFreq;
                hasHighest = true;
            }
        }
        
    }

    sum = highestFreq + lowestFreq;
    
    return sum;
}

int main(){

    vector<int> arr = {1, 1, 2, 2, 2, 3, 3, 4, 4};

    int sum = sumOfHighAndLow(arr);

    if (sum == -1){
        cout << "Empty array was given.\n";
        return 0;
    }

    cout << sum << " is the sum of the highest and lowest frequency elements.\n";

    return 0;
}