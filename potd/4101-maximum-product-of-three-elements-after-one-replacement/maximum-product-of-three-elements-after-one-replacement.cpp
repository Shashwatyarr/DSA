class Solution {
public:
    long long maxProduct(vector<int>& a) {
        long long sum=1;
        vector<int> ans;
        for(int i=0;i<a.size();i++){
            ans.push_back(abs(a[i]));
        }
        sort(ans.begin(),ans.end());
        if(ans.size()>=2)
        sum=(long long)ans[ans.size()-1]*ans[ans.size()-2];
        else return 0;
        if(sum<0) sum*=-100000;
        else sum*=100000;
        return sum;
    }
};