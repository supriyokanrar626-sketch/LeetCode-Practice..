class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(); int m = land[0].size() ;
        vector<vector<int>> ans ;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j] == 1){
                    int r = i; int c = j ;
                    while(c+1 < m && land[i][c+1] == 1){
                        c++;
                    }
                    while(r+1 < n && land[r+1][j] == 1){
                        r++;
                    }

                    for(int a=i;a<=r;a++){
                        for(int b=j;b<=c;b++){
                            land[a][b] = 0 ; // visited marking
                        }
                    }
                    ans.push_back({i,j,r,c});
                }
            }
        }
        return ans ;
    }
};