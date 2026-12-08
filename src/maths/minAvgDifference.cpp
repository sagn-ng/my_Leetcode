#include <iostream>
#include <vector>
using namespace std;

//i use 'long long' type for the variables just to avoid overflow and wrong type casting
int minimumAverageDifference(vector<int>& nums) {
    long long total = 0LL;
    for (int& x : nums) total += x;

    int n = nums.size(), ans = 0;
    long long minAvgDiff = LLONG_MAX;
    long long prefixSum = 0LL;

    for (int i = 0; i < n; i++) {
        prefixSum += nums[i];

        long long temp1 = prefixSum / (i + 1);
        long long temp2 = (i < n - 1) ? (total - prefixSum) / (n - i - 1) : 0LL;

        long long curAvgDiff = (long long) abs(temp1 - temp2);

        if (curAvgDiff < minAvgDiff) {
            ans = i;
            minAvgDiff = curAvgDiff;
        }
    }

    return ans;
}

//example:
int main(){
    vector<int> nums = {2, 5, 3, 9, 5, 3};

    int ans = minimumAverageDifference(nums);

    cout<<ans; //output: 3 (index 3)

    return 0;
}