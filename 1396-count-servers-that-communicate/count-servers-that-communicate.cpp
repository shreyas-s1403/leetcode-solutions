class Solution {
public:
    //tc: O(mxn) sc: O(m+n);
    int countServers(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<int>row(m,0);
        vector<int>col(n,0);
        for (int r=0;r<grid.size();r++){
            for (int c=0;c<grid[0].size();c++){
                if (grid[r][c]==1){
                    row[r]++;
                    col[c]++;
                }
            }
        }
        int ans=0;
        for (int r=0;r<grid.size();r++){
            for (int c=0;c<grid[0].size();c++){
                if (grid[r][c]==1 && (row[r]>1 || col[c]>1)){
                    ans++;
                }
            }
        }
        return ans;
    }
};