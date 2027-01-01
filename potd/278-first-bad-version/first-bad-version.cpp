// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int min=INT_MAX,mid;
        int left=1,right=n;
        while(left<=right){
            mid=left+(right-left)/2;
            if(isBadVersion(mid)){
                min=mid;
                right=mid-1;
            }
            else{
                left=mid+1;
            }
        }
        return min;
    }
};