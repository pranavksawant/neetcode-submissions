class Solution {
   public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(), piles.end());
        int n = piles.size();
        int upper = piles[n - 1];
        int low = 1;
        int last=0;

        while (low <= upper) {
            int mid = (upper + low) / 2;
            long long int count = 0;
            for (int i = 0; i < n; i++) {
                count += piles[i] / mid + (piles[i] % mid != 0);
                //cout<<count<<endl;
            }
            if (count <= h) {
                upper = mid - 1;
                
            } else
                low = mid + 1;
        }
        return low;
    }
};
