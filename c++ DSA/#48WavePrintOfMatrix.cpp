#include<iostream>

using namespace std;



 int main () {
    int row = 4;
    int col = 4;
  int toDmatrix[4][4] = { {1, 2, 3, 4},
                         {5, 6, 7, 8},
                         {9, 10, 11, 12},
                         {13, 14, 15, 16} };

   
   
     

    for (int i = 0; i < col; i++)
    {
        for (int j = 0; j < row; j++)
        {
                
                 

            cout << toDmatrix[j][i] << " ";
           
            
            
        }
        cout << endl;
        i++;
        for (int k = row - 1; k >= 0; k--)

        {
            cout << toDmatrix[k][i] << " ";
        }
        cout << endl;
    }
    
  

return 0;
 

  
 }

