#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
    vector<vector<int>> arr(m, vector<int>(n));

    if(original.size() != m*n){
        return {};
    }

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            arr[i][j] = original[i*n + j];
        }
    }

    return arr;
}
int main(){
    vector<int> original = {1, 2, 3, 4};
    int m = 2;
    int n = 2;
    vector<vector<int>> ans(m, vector<int>(n));;
    ans = construct2DArray(original, m, n);
    int x = ans.size();
    for(int i = 0; i < x; i++){
        for(int j = 0; j < ans[0].size(); j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

}