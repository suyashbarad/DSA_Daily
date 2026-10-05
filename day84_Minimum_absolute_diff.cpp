#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }
    sort(arr.begin(), arr.end());
    int sum = 0;
    for(int i = 0; i < n; i++){
        int mini = 999999999;
        if(i > 0){
            mini = min(mini, (arr[i] - arr[i-1]));
        }
        if(i < n-1){
            mini = min(mini, (arr[i+1] - arr[i]));
        }
        sum += mini;
    }
    cout<<sum<<endl;
}

// Description
// You have an array of size N. Calculate the sum of minimum absolute differences for all the elements of the given array.

// Sample Input 1
// 4
// 5 10 10 15

// Sample Output 1
// 10

// Explanation
// Minimum absolute difference for element 1 = 5
// Minimum absolute difference for element 2 and 3 = 0
// Minimum absolute difference for element 4 = 5
// Sum of minimum absolute differences = 5 + 0 + 0 + 5 = 10
