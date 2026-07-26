class Solution {
public:
    bool isRowValid(vector<vector<char>>& board, int x, int n) {
        cout << "row: dla i: " << x << "\n"; 
        bool T[9];
        for(int i = 0; i < 9; i++) T[i] = false;
        for(int i = 0; i < n; i++) {
            if(board[x][i] != '.')
            {
                cout << board[x][i] << " ";
                int akt = board[x][i] - '1';
                if(T[akt]) return false;
                T[akt] = true;
            }
        }
        cout << "\n";
        return true;
    }

    bool isColumnValid(vector<vector<char>>& board, int x, int n) {
        cout << "column: dla i: " << x << "\n"; 
        bool T[9];
        for(int i = 0; i < 9; i++) T[i] = false;
        for(int i = 0; i < n; i++) {
            if(board[i][x] != '.')
            {
                cout << board[i][x] << " ";
                int akt = board[i][x] - '1';
                if(T[akt]) return false;
                T[akt] = true;
            }
        }
        cout << "\n";
        return true;
    }

    bool isSquareValid(vector<vector<char>>& board, int x, int y, int n) {
        cout << x << " " << y << " sprawdzamy square'a" << "\n";
        bool T[9];
        for(int i = 0; i < 9; i++) T[i] = false;
        for(int i = x; i < x + n/3; i++) {
            for(int j = y; j < y + n/3; j++) {
                cout << i << " " << j << "\n";
                if(board[i][j] != '.')
                {
                    cout << i << " " << j << "  element: " << board[i][j] << "\n";
                    int akt = board[i][j] - '1';
                    if(T[akt]) return false;
                    T[akt] = true;
                }
            }
        }
        cout << "\n";
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++)
        {
            if(!(isRowValid(board, i, 9) && isColumnValid(board, i, 9))) 
            {
                cout << "\n";
                cout << i << " w rowach lub columnach";
                return false;
            }
        }
        for(int i = 0; i < 9; i+=3) {
            for(int j = 0; j < 9; j+=3) {
                if(!isSquareValid(board, i, j, 9)) 
                { 
                    cout << i << " " << j << " w squarach";
                    return false;
                }
            }
        }

        return true;
    }
};
