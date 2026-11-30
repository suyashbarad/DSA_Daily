#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int m, n;
        cin>>m>>n;
        int arr[m][n];
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                cin>>arr[i][j];
            }
        }
        for(int i = 0; i < m; i++){
            for(int j = n-1; j >= 0; j--){
                cout<<arr[i][j]<<" ";
            }
            cout<<endl;
        }
    }
}

// Sample Input 1
// 1
// 3 3
// 2 3 5
// 7 9 20
// 35 1 12
// Sample Output 1
// 5 3 2 
// 20 9 7 
// 12 1 35

// Description
// Given two numbers 
// N
// N and M
// M and a 2D array of size 
// N × M
// N×M. For each row, print the inverted array that appears in the mirror (i.e., reverse the elements of each row).

