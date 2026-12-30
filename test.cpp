#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, sum = 0;
    cin >> n;
    vector<int>coins(n);
    for (int i = 0; i < n; i++){
        cin >> coins[i];
        sum += coins[i];
    }
    int mSum = 0;
    sort(coins.begin(), coins.end(), greater<int>());
    for (int i = 0; i < n; i++){
        if(mSum > sum){
            cout << i;
            return 0;
        }
        
        else{
            sum -= coins[i];
            mSum += coins[i];
        }
    }
    cout << n;
    
    return 0;
}