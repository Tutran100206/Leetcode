class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) 
    {
        int dx[8] = {-1,1,0,0};
        int dy[8] = {0,0,-1,1};
        int res1 = -1, res2 = -1;
        for (int i=0; i<mat.size(); i++)
        {
            for (int j=0; j<mat[i].size(); j++)
            {
                bool co = true;
                for (int k = 0; k<4; k++)
                {
                    int i_new = i + dx[k];
                    int j_new = j + dy[k];
                    if (i_new>=0 && i_new < mat.size() && j_new >= 0 && j_new < mat[i].size())
                    {
                        if (mat[i][j]<=mat[i_new][j_new])
                        {
                            co = false;
                            break;
                        }
                    }
                }
                if (co)
                {
                    res1 = i;
                    res2 = j;
                }
            }
        }
        return {res1, res2};   
    }
};