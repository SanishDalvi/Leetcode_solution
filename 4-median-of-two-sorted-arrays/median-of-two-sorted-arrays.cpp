class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size(), m = nums2.size();
        if (n > m) {
            return findMedianSortedArrays(nums2, nums1);
        }
        int st = 0, end = n;
        int half = (n + m + 1) / 2;
        while (st <= end) {
            int mid1 = st + (end - st) / 2;
            int mid2 = half - mid1;

            int left1 = (mid1 == 0) ? INT_MIN : nums1[mid1 - 1];
            int right1 = (mid1 == n) ? INT_MAX : nums1[mid1];

            int left2 = (mid2 == 0) ? INT_MIN : nums2[mid2 - 1];
            int right2 = (mid2 == m) ? INT_MAX : nums2[mid2];

            if (left1 <= right2 && left2 <= right1) {
                if ((m + n) % 2 == 1) {
                    return max(left1, left2);
                }
                return (max(left1, left2) + min(right1, right2)) / 2.0;
            } else if (left1 > right2) {
                end = mid1 - 1;
            } else {
                st = mid1 + 1;
            }
        }
        return 0.0;
    }
};