class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
      

        int n = points.size();

        //1.) Intialization : Create an empty max - heap {sq_dist, idx}
        priority_queue<pair<int, int>> heap;

        //2.) Main Traversal :
        //Loop i from 0 to n - 1
        for(int i = 0; i < n; i++){

            int x = points[i][0];
            int y = points[i][1];

            int d = x * x + y * y;

            //3.) Heap size check & Decision:
            heap.push({d, i});

            if(heap.size() > k){
                heap.pop();
            }

        }

        //4.) Return : Extract remaining k indices from heap & build result array
        vector<vector<int>> ans;

        for(int i = 0; i < k; i++){

            int idx = heap.top().second;
            heap.pop();

            ans.push_back(points[idx]);
        }
         
        return ans;
    }
};