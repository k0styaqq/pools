
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include "header.h"
using namespace std;




    

int main(){
    setlocale(LC_ALL, "RU");
    srand(time(NULL));
    float matrix[5][5]{ {1,2,3,4,5},{6,7,8,9,1},{2,3,4,5,6},{7,8,9,1,2,},{3,4,5,6,7} };
    cout << "исходная матрица " << endl;
    for (int i = 0;i < 5;i++) {
        for(int j = 0;j < 5;j++) {
            cout << matrix[i][j] << "  ";
        }
        cout << endl;
    }

    cout << "max_pool " << endl;
    for (int i = 0;i < 4;i++) {
        for (int j = 0;j <4;j++) {
            if ((matrix[i + 1][j + 1] > matrix[i + 1][j])&&(matrix[i + 1][j + 1]> matrix[i][j])&&(matrix[i+1][j + 1]> matrix[i][j + 1])) {
                cout << matrix[i + 1][j + 1]<<"  ";
            }
            else if ((matrix[i][j + 1] > matrix[i + 1][j + 1]) && (matrix[i][j + 1] > matrix[i][j]) && (matrix[i][j + 1] > matrix[i + 1][j])) {
                cout << matrix[i][j + 1] << "  ";
            }
            else if ((matrix[i][j] > matrix[i][j + 1]) && (matrix[i][j] > matrix[i + 1][j + 1]) && (matrix[i][j] > matrix[i + 1][j])) {
                cout << matrix[i][j] << "  ";
            }
            else {
                cout << matrix[i + 1][j] << "  ";
            }

        }
        cout << endl;
    }

    cout << "avg_pool" << endl;
    float res[4][4];
  

    for (int i = 0;i < 4;i++) {
        for (int j = 0;j < 4;j++) {
            res[i][j] = (matrix[i][j] + matrix[i ][j+1] + matrix[i + 1][j] + matrix[i + 1][j + 1]) / 4;
            cout << res[i][j] << "  ";
        }
        cout << endl;
    }












    

    
    
    return 0;
}