#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;



int numOfSubarrays(vector<int>& arr, int k, int threshold, vector<vector<int>>& result_vector) {
    int result = 0;
    int n = arr.size();
    size_t left = -1;
    size_t right = k - 1;
    int current_sum;

    //sort(arr.begin(), arr.end());

    for (size_t i = 0; i < k; i++)
        current_sum += arr[i];

    if (current_sum / k >= threshold)
        result++;

    for (size_t i = 0; i <= n - k; i++) {

        if (current_sum / k >= threshold) {
            result_vector.push_back({ arr[left], arr[right - 1], arr[right] });
            result++;
            cout << current_sum / k << " ";
        }

        //cout << "left = " << left << " right = " << right << endl;
        if (right < n - 1) {
            right++;
            left++;
        }

        current_sum = current_sum + arr[right] - arr[left];


    }

    return result;
}

int main() {

    vector<int> test_vector = { 2,2,2,2,5,5,5,8 };
    vector<vector<int>> result_vector;
    int threshold = 4;
    int k = 3;

    int result = numOfSubarrays(test_vector, k, threshold, result_vector);


    cout << "result = " << result << endl;


    cout << "vectors = " << endl;
    for (auto vec : result_vector) {
        for (auto i : vec) {
            cout << i << " ";
        }
        cout << endl;
    }

    /*

    vector<int> test_vector = { 2,2,2,2,5,5,5,8 };
    int k = 3;

    vector<vector<int>> result = find_sub_arrays(test_vector, k);

    for (int i = 0; i < result.size(); i++) {
        for (int j = 0; j < result[i].size(); j++)
            cout << result[i][j] << " ";

        cout << endl;
    }
    */
}