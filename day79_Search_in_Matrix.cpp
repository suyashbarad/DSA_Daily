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
        int x;
        cin>>x;
        bool ans = false;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(arr[i][j] == x){
                    ans = true;
                }
            }
        }
        if(ans == true){
            cout<<"will not take number\n";
        }
        else{
            cout<<"will take number\n";
        }
    }
}

// Sample Input 1
// 1
// 2 2
// 1 2
// 3 4
// 3
// Sample Output 1
// will not take number
// Sample Input 2
// 2
// 2 2
// 1 2
// 3 4
// 3
// 2 2
// 1 2
// 3 4
// 10
// Sample Output 2
// will not take number
// will take number
// Note
// Sample Input 1:
// We have a 
// 2
// ×
// 2
// 2×2 matrix:
// 1 2
// 3 4
// The number to search is 
// X
// =
// 3
// X=3, which exists in the matrix. Hence, we print "will not take number".
// Sample Input 2:
// First test case:
// Matrix:
// 1 2
// 3 4
// X
// =
// 3
// X=3, which exists in the matrix. So, we print "will not take number".
// Second test case:
// Matrix:
// 1 2
// 3 4
// X
// =
// 10
// X=10, which does not exist in the matrix. So, we print "will take number".

