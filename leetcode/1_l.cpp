// Two Sum constraints:
// - nums has 2 to 10^4 elements, so there are always at least two values.
// - Every value and target is between -10^9 and 10^9.
// - Exactly one pair of different indices adds up to target.
// Because only one answer exists, we can stop as soon as we find it.

#include <bits/stdc++.h>
//#include<vector>
using namespace std;

int main()  {
    int target = 9;
    vector<int> nums = {2, 7, 11, 15};

    for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            
            if (nums[i] + nums[j] == target) {
                cout << "Indices: " << i << ", " << j << endl;
                return 0; // The constraints guarantee this is the only answer.
            }
        }
    }
}




//*
