#include <iostream>
using namespace std;

int sum(int** color, int n, int row, int col){
    int total = 0;
    for(int i = row; i<row+n; i++){
        for(int ii = col; ii<col+n; ii++)
            total += color[i][ii];
    }
    return total;
}

void div(int** color, int n, int row, int col, int& white, int& blue){
    int total = sum(color, n, row, col);
    if(total==n*n) {
        blue += 1;
        return;
    }
    else if(total == 0) {
        white += 1;
        return;
    }

    div(color, n/2, row, col, white, blue);
    div(color, n/2, row, col+n/2, white, blue);
    div(color, n/2, row+n/2, col, white, blue);
    div(color, n/2, row+n/2, col+n/2, white, blue);

}

int main() {
    int n;
    cin>>n;

    int** color = new int*[n];
    
    for(int i = 0; i<n; i++){
        color[i] = new int[n];
        for(int ii = 0; ii<n; ii++)
            cin>>color[i][ii];
    }

    int white, blue;
    white = blue = 0;
    div(color, n, 0, 0, white, blue);

    cout<<white<<endl<<blue;
    
    return 0;
}
