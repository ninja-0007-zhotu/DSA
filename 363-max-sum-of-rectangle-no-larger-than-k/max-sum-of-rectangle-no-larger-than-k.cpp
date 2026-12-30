class Solution {
public:
    int maxSumSubmatrix(vector<vector<int>>& matrix, int k) {
        int m=matrix.size();
        int n=matrix[0].size();

        int ans=INT_MIN;

        for(int i=0;i<m;i++){
            for(int j=1;j<n;j++){
                matrix[i][j]+=matrix[i][j-1];
            }
        }

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                set <int> hash={0};
                int cum_sum=0;
                for(int row=0;row<m;row++){
                    int sum=matrix[row][j];
                    if(i>0) sum-=matrix[row][i-1];
                    cum_sum+=sum;
                    auto it=hash.lower_bound(cum_sum-k);
                    if(it!=hash.end()) ans=max(ans,cum_sum- *it);
                    hash.insert(cum_sum);
                }
            }
        }
        return ans;
    }
};