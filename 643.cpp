#include <stdio.h>
#include <iostream>
#include <vector>
using namespace std;
double findMaxAverage(vector<int>& nums, int k) {
    double temp = 0;
    double prev = 0;
    double result = 0;
    int n = nums.size();
    size_t left = 0;
    size_t right = k;

    for (size_t i = 0; i < k; i++) {
        result += nums[i];
    }
    prev = result;
    if (k > 1) {
        for (size_t i = 0; i < n - k; i++) {
            if (n > k) {
                temp = (prev - nums[left]) + nums[right];
                prev = temp;
                if (temp > result)
                    result = temp;

                if (right < n - 1) {
                    right++;
                    left++;
                }
            }
        }
    }
    else {
        for (size_t i = 0; i < n - k; i++) {
            temp = nums[i + 1];
            if (temp > result)
                result = temp;
        }
    }

    result = result / k;

    return result;
}

int main() {

    vector<int> test = { 1,12,-5,-6,50,3 };
    vector<int> test2 = { 5 };
    vector<int> test3 = { 0,1,1,3,3 };
    int k = 4;

    double avg_res = findMaxAverage(test3, k);

    std::cout << avg_res;

}