#include <stdio.h>
#include <iostream>
#include <vector>   
#include <algorithm>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums) {
    int n = nums.size();
    vector<vector<int>> result;
    size_t i = 0;
    size_t left = i + 1; // 2
    size_t right = n - 1; // 4

    sort(nums.begin(), nums.end());


    for (i = 0; i < n - 1; i++) {

        if (i > 0 && nums[i] == nums[i - 1])
            continue;

        left = i + 1;
        right = n - 1;

        while (right > left) {
            cout << " i: " << i << ", right: " << right << ", left: " << left << endl;
            if (nums[left] + nums[right] == -1 * nums[i]) {
                result.push_back({ nums[left],nums[i],nums[right] });
                cout << "!";
                while (left < right && nums[left] == nums[left + 1]) left++;
                while (left < right && nums[right] == nums[right - 1]) right--;
                left++;
                right--;
            }
            else if (nums[left] + nums[right] + nums[i] > 0)
                right--;
            else if (nums[left] + nums[right] + nums[i] < 0)
                left++;
        }
    }

    return result;
}


int main()
{
    vector<int> test = { -1,0,1,2,-1,-4 }; // [-4, -1, -1, 0, 1, 2]
    // left = -1, right = 2, num[i] = -1
    // left = -1, right = -1, num[i] = 2
    // left = 2, right = -1, num[i] = -1
    vector<vector<int>> result;

    result = threeSum(test);

    for (auto x1 : result) {
        for (auto x2 : x1)
            cout << x2 << " ";
    }

    return 0;
}