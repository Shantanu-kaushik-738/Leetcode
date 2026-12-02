class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        
        // Selection Sort
        // for (int i = 0; i < n - 1; i++) { 
        //     int mini = i;
        //     for(int j = i + 1; j < n; j++) {
        //         if (nums[j] < nums[mini]) mini = j;
        //     }
        //     swap(nums[i], nums[mini]);
        // }

        // Bubble Sort
        // for (int i = 0; i < n - 1; i++) {
        //     bool f = false;
        //     for (int j = 0; j < n - i - 1; j++) {
        //         if (nums[j] > nums[j + 1]) {
        //             swap(nums[j], nums[j + 1]);
        //             f = true;
        //         }
        //     }
        //     if (!f) break;
        // }

        // Insertion Sort 
        // for (int i = 0; i < n; i++) {
        //     int j = i;
        //     while (j && nums[j - 1] > nums[j]) swap(nums[j - 1], nums[j]), j--;
        // }

        // Merge sort
        int l = 0, r = nums.size() - 1;
        merge(nums, l, r);
        return nums;
    }

    void f(vector<int>& nums, int l, int m, int r) {
        vector<int> temp;
        int left = l, right = m + 1;

        while (left <= m && right <= r) 
            if (nums[left] < nums[right]) temp.push_back(nums[left++]);
            else temp.push_back(nums[right++]);

        while (left <= m) temp.push_back(nums[left++]);
        while (right <= r) temp.push_back(nums[right++]);

        for (int i = l; i <= r; i++) 
            nums[i] = temp[i - l];
    }

    void merge(vector<int>& nums, int l, int r) {
        if (l >= r) return;
        int m = l + (r - l) / 2;
        merge(nums, l, m);        
        merge(nums, m + 1, r);        
        f(nums, l, m, r);
    }
};
