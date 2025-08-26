#include<iostream>
#include<vector>
using namespace std;

int main(){
    int row, col;
    cout<<"Enter the size of row: ";
    cin>>row;
    cout<<"Enter the size of the col: ";
    cin>>col;
 
vector<vector<int>>arr(row, vector<int>(col));

vector<int>newRow(row, 0);
vector<int>newCol(col, 0);

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            cin>>arr[i][j];
        }
    }

    cout<<"The array is: " << endl;


    for(int i = 0; i < row; i++){ 
        for(int j = 0; j < col; j++){
            cout<< arr[i][j]<< " ";
        }
        cout<<endl;
    }

    
    cout<<"when the matrix is set to zeroes: " << endl;

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            if(arr[i][j] == 0){
               newRow[i] = 1;
               newCol[j] = 1;
            }
        }
    }

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            if(newRow[i] == 1 || newCol[j] == 1)
            arr[i][j] = 0;
        }
    }

      for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

       
    return 0;
}