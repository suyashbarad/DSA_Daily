#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int m;
        cin>>m;
        int arr[m][m];
        for(int i = 0; i < m; i++){
            for(int j = 0; j < m; j++){
                cin>>arr[i][j];
            }
        }
        int sum = 0;
        for(int i=0;i<m;i++){
            sum+=abs(arr[i][i]- arr[i][m-i-1]);
        }
        cout<<sum<<endl;
    }
}
// Sample Input 1
// 1
// 4
// 1 5 12 1
// 2 -4 6 7
// 3 8 5 9
// 3 5 23 -6
// Sample Output 1
// 22

//this is nothing but the sum of two diagonals of the array