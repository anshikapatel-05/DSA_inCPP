#include <iostream>
#include <vector>
#include <climits>
using namespace std;

pair<int, int>Linearsearch(int mat[][3] , int row , int col , int key){
    
    for(int i=0 ; i<row ; i++){
        for(int j=0 ; j<col ; j++){
            if(mat[i][j] == key){
                return {i,j };
            } 
        }
    }
    return {-1,-1};
}

//max row sum
int maxrowSum(int mat1[][3], int row1, int col1){
    
    int maxsum = INT_MIN;
    for(int i=0 ; i<row1 ; i++){
        int sum = 0;
        for(int j=0 ; j<col1 ; j++){
            sum += mat1[i][j];
     }
     maxsum = max (maxsum , sum);
    }
    return maxsum ;
}
int maxcolSum(int mat3[][3], int row3, int col3){
    
    int maxsum = INT_MIN;
    for(int i=0 ; i<col3 ; i++){
        int sum = 0;
        for(int j=0 ; j<row3 ; j++){
            sum += mat3[j][i];
     }
     maxsum = max (maxsum , sum);
    }
    return maxsum ;
}
//more optimised 
int diagonalSUM(int mat2[][4], int n){
    int sum = 0;
    for(int i=0 ; i<n ; i++){
        
        sum += mat2[i][i];
        if(i!=n-i-1){ //bas esliye lagaya taaki middle element two times add na ho
            sum += mat2[i][n-i-1];
        }
    }
    return sum ;
}

int main(){
    int n =4;
    int mat2[][4] = {{1,2,3,4},{4,5,6,7},{7,8,9,10},{10,11,12,13}}; 
    cout << diagonalSUM(mat2 , n) << endl;

    int row3 = 4;
    int col3 = 3;

    int mat3[][3] = {{1,2,3},{4,5,6},{7,8,9},{10,11,12}}; 
    cout << maxcolSum(mat3,row3,col3) << endl;


    int row = 4;
    int col = 3;
    int key = 9;
    int mat[][3] = {{1,2,3},{4,5,6},{7,8,9},{10,11,12}}; 
    pair<int , int> ans = Linearsearch(mat,row,col,9);
    cout << ans.first << " " << ans.second << endl;


    // int matrix[4][3] ;//= {{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
    // int rows = 4;
    // int cols = 3;
    // matrix[2][1] = 20; // ab change ho jayega
    // cout << matrix[2][1] << endl;


    // for(int i=0 ; i<rows ; i++){
    //     for(int j=0 ; j<cols ; j++){
    //         cin >>  matrix[i][j] ;
    //     }
    // }
    // for(int i=0 ; i<rows ; i++){
    //     for(int j=0 ; j<cols ; j++){
    //         cout << matrix[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    

    return 0;
}