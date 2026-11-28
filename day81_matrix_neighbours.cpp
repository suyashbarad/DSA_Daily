#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int N, M;
        cin>>N>>M;
        char A[100][100];

        for(int i = 0; i < N; i++) {
            for(int j = 0; j < M; j++) {
                cin >> A[i][j];
            }
        }
        int x, y;
        cin>>x>>y;
        x--;
        y--;
        int dr[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dc[] = {-1, 0, 1, -1, 1, -1, 0, 1};
        bool flag = true;
        for(int i = 0; i < 8; i++){
            int nx = x + dr[i];
            int ny = y + dc[i];
            if(nx >= 0 && nx < N && ny >= 0 && ny < M){
                if(A[nx][ny] != 'x'){
                    flag = false;
                    break;
                }
            }
        }
        if(flag) cout<<"yes\n";
        else cout<<"no\n";
    }
}

// Sample Input 1
// 1
// 3 3
// xxx
// x.x
// xxx
// 2 2

// Sample Output 1
// yes

// Sample Input 2
// 2
// 3 3
// xxx
// x.x
// xxx
// 2 2
// 3 3
// xxx
// xxx
// xx.
// 2 2

// Sample Output 2
// yes
// no
