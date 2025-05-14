#include <iostream>
using namespace std;

char blackchess[9][9]{
    {"BWBWBWBW"},
    {"WBWBWBWB"},
    {"BWBWBWBW"},
    {"WBWBWBWB"},
    {"BWBWBWBW"},
    {"WBWBWBWB"},
    {"BWBWBWBW"},
    {"WBWBWBWB"}
};

char whitechess[9][9]{
    {"WBWBWBWB"},
    {"BWBWBWBW"},
    {"WBWBWBWB"},
    {"BWBWBWBW"},
    {"WBWBWBWB"},
    {"BWBWBWBW"},
    {"WBWBWBWB"},
    {"BWBWBWBW"}
};

int compare(char** a, int n, int m){
    int white = 0;
    int black = 0;
    for(int i = 0; i<8; i++){
        for(int ii = 0; ii<8; ii++){
            if(a[n+i][m+ii]==whitechess[i][ii]) white++;
            if(a[n+i][m+ii]==blackchess[i][ii]) black++;
        }
    }
    return white>black?white:black;
}

int main() {
    int n, m;
    cin>>n>>m;
    char **chess = new char*[n];
    for(int i = 0; i<n; i++)
        chess[i] = new char[m];
    for(int i = 0; i<n; i++)
        for(int ii = 0; ii<m; ii++)
          cin>>chess[i][ii];
    int max = -1;
    int tmp;
    for(int i = 0; i<=n-8; i++){
        for(int ii = 0; ii<=m-8; ii++){
            tmp = compare(chess, i, ii);
            max = max>tmp?max:tmp;
        }
    }
    cout<<64-max;
    return 0;
}
