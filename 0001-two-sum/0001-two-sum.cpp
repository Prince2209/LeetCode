class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

    vector<pair<int, int>> indexedNums;
    for (int i = 0; i < nums.size(); i++) {
        indexedNums.push_back({nums[i], i});
    }

    sort(indexedNums.begin(), indexedNums.end());

    int st = 0, end = indexedNums.size() - 1;

    while (st < end) {
        int sum = indexedNums[st].first + indexedNums[end].first;
        if (sum == target) {
            return {indexedNums[st].second, indexedNums[end].second};
        } else if (sum > target) {
            end--;
        } else {
            st++;
        }
    }

    return {};
}
};