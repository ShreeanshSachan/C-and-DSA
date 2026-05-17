// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         char a[3][3];
//         int r,c;
//         for(int i = 0 ; i <3 ; i++){
//             for(int j = 0 ; j<3 ; j++){
//                 cin>>a[i][j];
//                 if(a[i][j] == '?'){
//                     r = i;
//                     c = j;
//                 }
//             }
//         }
//         int cA=0,cB=0,cC=0;
//         for(int i = 0 ; i<3 ; i++){
//             i
//         }
//     }
// }
#include <iostream>
#include <vector>

using namespace std;

char findReplacedLetter(const vector<vector<char>> &latinSquare) {
    char missingLetter = ' ';
    
    for (int i = 0; i < 3; ++i) {
        int countA = 0, countB = 0, countC = 0;
        for (int j = 0; j < 3; ++j) {
            if (latinSquare[i][j] == 'A') countA++;
            else if (latinSquare[i][j] == 'B') countB++;
            else if (latinSquare[i][j] == 'C') countC++;
        }
        if (countA == 2) missingLetter = 'A';
        else if (countB == 2) missingLetter = 'B';
        else if (countC == 2) missingLetter = 'C';
    }

    for (int j = 0; j < 3; ++j) {
        int countA = 0, countB = 0, countC = 0;
        for (int i = 0; i < 3; ++i) {
            if (latinSquare[i][j] == 'A') countA++;
            else if (latinSquare[i][j] == 'B') countB++;
            else if (latinSquare[i][j] == 'C') countC++;
        }
        if (countA == 2) missingLetter = 'A';
        else if (countB == 2) missingLetter = 'B';
        else if (countC == 2) missingLetter = 'C';
    }

    return missingLetter;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        vector<vector<char>> latinSquare(3, vector<char>(3));
        
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j) {
                cin >> latinSquare[i][j];
            }
        }

        char missingLetter = findReplacedLetter(latinSquare);
        cout << missingLetter << endl;
    }

    return 0;
}
