// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
#define LL long long
class Solution {
public:
    bool isBad(LL version){
        return isBadVersion(version);
    }
    int firstBadVersion(int n) {
        LL low = 1;
        LL high = n;
        int ans = 1;
        while(low <= high){
            LL mid = low + (high -low)/2;
            if(isBadVersion(mid)){
                high = mid - 1;
                ans = (int) mid;
            } else{
                low = mid + 1;
            }
        }
        return ans;
    }
};