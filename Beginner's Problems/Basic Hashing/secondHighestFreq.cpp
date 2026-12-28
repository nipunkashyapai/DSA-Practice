#include <bits/stdc++.h>
using namespace std;

int secondMostFrequentElement(const vector<int>& arr){

    if(arr.empty())
        return -1;

    unordered_map<int, int> frequencyTable;

    for (int value : arr)
        ++frequencyTable[value];

    bool hasHighest = false;
    bool hasSecond = true;
    int highestFreq = 0;
    int secondFreq = 0;
    int highestElement = 0;
    int secondElement = 0;

    for (pair<int, int> entry: frequencyTable){
        int currentElement = entry.first;
        int currentFreq = entry.second;

        if (!hasHighest){
            highestElement = currentElement;
            highestFreq = currentFreq;
            hasHighest = true;
        }
        
        else if (currentFreq > highestFreq){
            secondElement = highestElement;
            secondFreq = highestFreq;
            hasSecond = true;
            
            highestElement = currentElement;
            highestFreq = currentFreq;
        }

        else if (currentFreq == highestFreq){
            if(currentElement < highestElement)
                highestElement = currentElement;
        }

        else{
            if (!hasSecond || 
                currentFreq > secondFreq ||
                (currentFreq == secondFreq && currentElement < secondElement)){
                    secondElement = currentElement;
                    secondFreq = currentElement;
                    hasSecond = true;
                }
        }
    }

    if (!hasSecond)
        return -1;
    
    return secondElement;
}

int main(){

    vector<int> arr = {1, 1, 2, 2, 2, 3, 3, 4};

    int answer = secondMostFrequentElement(arr);

    if (answer == -1){
        cout << "Empty array was given or only one frequency was given.\n";
        return 0;
    }

    cout << answer << " is the second highest occuring element in the given array.\n";

    return 0;
}