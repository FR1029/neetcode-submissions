class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int mx = 0, n = piles.size();
        for(int i = 0; i < n; i++) if(piles[i] > mx) mx = piles[i];
        int low = 1, high = mx;
        int mid = -1;
        while(low < high){
            mid = low + (high - low) / 2;
            int val = 0;
            for(int i = 0; i < n; i++){
                val += piles[i] / mid;
                if(piles[i] % mid) val++;
            }
            if(val > h) low = mid + 1;
            else high = mid;
        }
        return low;
    }
};
