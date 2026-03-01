#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int find_sub_arrays_sum(vector<int>& nums, int target) {
    int n = nums.size();
    int left = 0;
    int right = 0;
    int sum = 0;
    int result = INT_MAX;

    for (right = 0; right < n; right++) {
        sum += nums[right];

        while (sum > target) {
            result = min(result, right - left + 1);
            sum -= nums[left];
            left++;
        }
    }

    return (result == INT_MAX) ? 0 : result;
}


int main() {
    vector<int> test_vector = { 5,1,3,5,10,7,4,9,2,8 };
    int result = find_sub_arrays_sum(test_vector, 15);

    cout << result;

}