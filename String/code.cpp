#include <iostream>
#include <vector>
using namespace std;


vector<int> sortedSquares(vector<int>& nums) {
        vector<int> neg;
        vector<int> sqr;
        for(int i=0; i<nums.size(); i++) {
            if(nums[i] < 0) {
                neg.push_back(nums[i]*nums[i]);
            }else {
                sqr.push_back(nums[i]*nums[i]);
            }
        }
        int idx = neg.size()-1;
        int i = 0;

        while(idx >= 0) {
            if(sqr[i] >= neg[idx]) {
                sqr.insert(sqr.begin() + i, neg[idx]);
            }
            idx--;
            i++;
        }
        return sqr;
}

int main() {
    vector<int> nums = {-4,-1,0,3,10};
    sortedSquares(nums);
    cout << nums[0];
    
    for(int i=0; i<nums.size(); i++) {
        cout << nums[i] << " ";
    }
    return 0;
}