class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        if (m == 0) {
            nums1 = nums2;
            return;
        } else if (n == 0)
            return;

        int p1 = m - 1, p2 = n - 1, at = m + n - 1;
        while (p1 >= 0 && p2 >= 0) {
            if (nums1[p1] >= nums2[p2]) {
                nums1[at--] = nums1[p1--];
            } else {
                nums1[at--] = nums2[p2--];
            }
        }
        while(p1>=0){
            nums1[at--]=nums1[p1--];
        }
        while (p2 >= 0) {
            nums1[at--] = nums2[p2--];
        }
    }
};