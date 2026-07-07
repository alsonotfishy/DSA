#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int left = 0;
        int sum = 0;
        int noOfSubArrays = 0;

        for(int right = 0; right < arr.size(); right++){
            if(right - left < k){
                sum += arr[right];
            }else{
                sum += arr[right];
                sum -= arr[left];
                left++;
            }

            if(right - left == k - 1 && (sum / k) >= threshold){
                noOfSubArrays++;
            }
        }

        return noOfSubArrays;
    }
};

int main() {
    Solution s1;

    vector<int> arr = {2, 2, 2, 2, 5, 5, 5, 8};

    int ans = s1.numOfSubarrays(arr, 3, 4);

    cout << ans << endl;

    return 0;
}