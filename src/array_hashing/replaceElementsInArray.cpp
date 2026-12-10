#include <iostream>
#include <vector>
using namespace std;

vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    static int pos[1000001]; //set 'static' to avoid redundant recalls

    for (int i = 0; i < nums.size(); i++) pos[nums[i]] = i;
    //we hash each value in nums to its index (since those values are distinct)

    for (vector<int>& op: operations){
        int temp = pos[op[0]]; //get the index of op[0] in nums

        nums[temp] = op[1]; //replace op[0] with op[1]

        pos[op[1]] = temp;
            //update the value stored at index 'temp' (it's 'temp' now)
    }

    return nums;
}

int main(){
    vector<int> nums = {1, 2, 4, 6};
    vector<vector<int>> operations = {{1, 3}, {4, 7}, {6, 1}};

    vector<int> ans = arrayChange(nums, operations);

    for (int& x: ans) cout<<x<<" "; //output: 3 2 7 1

    return 0;
}