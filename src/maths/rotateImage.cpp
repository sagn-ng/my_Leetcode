#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
//(r, c) -> (c, n - 1 - r) -> (n - 1 - r, n - 1 - c) -> (n - 1 - c, r) -> (r, c)
    void swap4(vector<vector<int>>& matrix, int &n, int i, int j){
        int temp = matrix[i][j];

        matrix[i][j] = matrix[n - 1 - j][i];

        matrix[n - 1 - j][i] = matrix[n - 1 - i][n - 1 - j];

        matrix[n - 1 - i][n - 1 - j] = matrix[j][n - 1 - i];

        matrix[j][n - 1 - i] = temp;
    }
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();

        for (int border = 0; border < n/2; border++){
            for (int i = border; i < n - border - 1; i++){
                swap4(matrix, n, border, i);
            }
        }
    }
};

int main(){
    vector<vector<int>> matrix = {  {5, 1, 9, 11},
                                    {2, 4, 8, 10},
                                    {13, 3, 6, 7}, 
                                    {15, 14, 12, 16}
                                };

    Solution obj = Solution();
    obj.rotate(matrix);

    for (vector<int> &row: matrix){
        for (int& u: row) cout<<u<<" ";
        cout<<'\n';
    }

    return 0;
}