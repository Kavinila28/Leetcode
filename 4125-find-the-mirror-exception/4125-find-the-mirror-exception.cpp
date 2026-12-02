#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
private:
    int reverseNumber(int x) {
        int rev = 0;
        while (x > 0) {
            rev = rev * 10 + (x % 10);
            x /= 10;
        }
        return rev;
    }

public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> present(nums.begin(), nums.end());

        for (int num : nums) {
            int rev = reverseNumber(num);
            if (present.find(rev) == present.end()) {
                return num;
            }
        }

        return -1;
    }
};