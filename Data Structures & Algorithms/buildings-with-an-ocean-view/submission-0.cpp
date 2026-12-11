class Solution {
   public:
    vector<int> findBuildings(vector<int>& heights) {
        int n = heights.size();
        vector<int> buildings;
        buildings.push_back(n - 1);

        int curr_max_height = heights[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            if (heights[i] > curr_max_height) {
                curr_max_height = heights[i];
                buildings.push_back(i);
            }
        }

        reverse(buildings.begin(), buildings.end());
        return buildings;
    }
};