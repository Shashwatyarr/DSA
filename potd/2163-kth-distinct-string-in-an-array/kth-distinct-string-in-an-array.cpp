class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int> mpp;
        for(auto it:arr){
            mpp[it]++;
        }
        for(int i=0;i<n;i++){
            if(mpp[arr[i]]>1) continue;
            else {
                k--;
                if(k==0){
                    return arr[i];
                }
            }
        }
        return "";
    }
};