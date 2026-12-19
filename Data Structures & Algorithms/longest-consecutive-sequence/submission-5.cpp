class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> hash;
        int n = nums.size();
        for(int i=0;i<n;i++){
            hash.insert(nums[i]);
        }
        vector<int> a;
        for(auto it = hash.begin();it != hash.end();it++){
            a.push_back(*it);
        }
        int p = a.size();
        if(p==1){
            return 1;
        }
        if(p==0)return 0;
        int count =0;
        int max = INT_MIN;
        for(int i=0;i<p-1;i++){
            if(a[i]==a[i+1]-1){
                count++ ;
            }
            else {
                if(max<count)max = count ;
                count =0;
            }
        }
        if(max<count)max = count ;
        return max+1;
    }
};
