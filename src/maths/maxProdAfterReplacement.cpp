#include <iostream>
#include <vector>
using namespace std;

long long maxProduct(vector<int>& nums) {
    int maxAbs1 = 0, maxAbs2 = 0;
    for (int& x: nums){
        if (abs(x)>maxAbs1){
            maxAbs2 = maxAbs1;
            maxAbs1 = abs(x);
        }
        
        else if (abs(x)>maxAbs2) maxAbs2 = abs(x);
    }

    return (long long) maxAbs1*maxAbs2*100000;
}

int main(){
    vector<int> nums = {-4, -2, -1, -3};

    long long ans = maxProduct(nums);

    cout<<ans; //output: 1200000

    return 0;
}