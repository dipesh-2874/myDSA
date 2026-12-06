#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> ans;
        for (int i=0;i<nums.size();i++){
            ans.push_back({nums[i],i});
        }
        sort(ans.begin(), ans.end());
        int i = 0, j = ans.size() - 1;
        while(i<j){
            int sum = ans[i].first + ans[j].first;
            if(sum == target) return {ans[i].second, ans[j].second};
            else if(sum < target) i++;
            else j--;
        }
        return {-1, -1};
    }
};

int main() {
    int n, target;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cin >> target;

    Solution solution;
    vector<int> indices = solution.twoSum(nums, target);

    cout << indices[0] << " " << indices[1] << "\n";
    return 0;
}