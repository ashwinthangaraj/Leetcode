class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int count = 0;
        int m = static_cast<int>(flowerbed.size());

        for (int i = 0; i < m; ++i) {
            if (flowerbed[i] == 0) {
                bool emptyLeft = (i == 0) || (flowerbed[i - 1] == 0);
                bool emptyRight = (i == m - 1) || (flowerbed[i + 1] == 0);

                if (emptyLeft && emptyRight) {
                    flowerbed[i] = 1;
                    ++count;
                    if (count >= n) {
                        return true;
                    }
                }
            }
        }

        return count >= n;
    }
};