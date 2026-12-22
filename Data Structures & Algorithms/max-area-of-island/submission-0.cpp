class Solution {

private:
    int m_;
    int n_;

    int area(int i, int j, vector<vector<int>> & grid) {
        if (i < 0 || i >= m_) {
            return 0;
        }
        if (j < 0 || j >= n_) {
            return 0;
        }

        if (grid[i][j] == 0) {
            return 0;
        }

        grid[i][j] = 0;
        int res = 1;

        res += area(i-1, j, grid);
        res += area(i + 1, j, grid);
        res += area(i, j-1, grid);
        res += area(i, j+1, grid);

        return res;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        m_ = static_cast<int> (grid.size());
        if (m_ > 0) {
            n_ = static_cast<int> (grid[0].size());
        } 

        int max = 0;
        for (int i = 0; i < m_ ; ++i){
            for (int j = 0; j < n_; ++j) {
                if (grid[i][j] == 1) {
                    max = std::max(max, area(i, j, grid));
                }
            }
        }

        return max;
        
    }
};
