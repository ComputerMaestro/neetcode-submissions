/*
Brute force 
maximum k can be equal to max pile height , after that any large k will not chnge the number of hours needed
and minimum will be 1
so loop k = 1 to max(piles)
for each iteration 
    traverl all piles and get summ of all the ceil of (height of pile) / k
    if that sum is less of equal to h return k
    else continue with next iteration

time complexity will be O(n * max(pile height))
space complexity iwll O(1) few extra varaibles needed

Binary Search
Observation: with each increase k the total sum of hours needed is decreasing monotonically 
so we can use the binary search here instead of going linearly from 1 to max pile height
we can use binary search to find the first k where the total hours needed is less than equal to h

time complexity will O(n * log(max pile height)) because we are still calculating the sum 
space complexity will O(1) due to only few extra variables
*/

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxK = 0;
        for (int pile: piles) {
            maxK = max(maxK, pile);
        }

        int curSum;
        int k = 1, m = 1;
        while (k < maxK) {
            m = (k + maxK) / 2;
            if (getHours(piles, m) > h) {
                k = m + 1;
            } else {
                maxK = m;
            }
        }
        return k;
    }

    int getHours(vector<int>& piles, int k) {
        int hours = 0;
        for (int pile: piles) {
            hours += pile / k + (pile % k != 0);
        }
        return hours;
    }
};
