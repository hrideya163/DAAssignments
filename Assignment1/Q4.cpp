#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxSubarraySum(vector<int> &arr) {
    int ans = arr[0];
  
  	for(int i = 0; i < arr.size(); i++) {
    	int sum = 0;
        for(int j = i; j < arr.size(); j++) {
        	sum = sum + arr[j];
            ans = max(ans, sum);
        }
    }
    return ans;
}

int main() {
    vector<int> arr = {-2,-5,6,-2,-3,1,5,-6};
    cout << maxSubarraySum(arr);
    return 0;
}