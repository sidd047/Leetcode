class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
    //      double avg = 0; 
    //      int sum = 0;
    //      int low = 0;
    //      int high = k-1;
    //    // int res = INT_MIN;
    //      int n = nums.size();
    //      for(int i=0;i<=high;i++){
    //         sum = sum+nums[i];
    //      }
    //     int res = sum;
    //         while(high<n-1){
    //             // res = max(res,sum);
    //             // low++;
    //             // high++;
    //             // sum = sum-nums[low-1];
    //             // if(high==n){
    //             //     break;
    //             // }
    //             low++;
    //             high++;
    //           sum = sum-nums[low-1] + nums[high];
    //             // sum = sum +nums[high];
    //             res = max(res,sum);
    //             avg = (double)res/k;
    //         }
    //    //  }
    //      return avg;

     int sum = 0;
        int n = nums.size();

        for(int i = 0; i < k; i++) {
            sum += nums[i];
        }

        int res = sum;

        int low = 0;
        int high = k-1;

        while(high < n-1) {
            low++;
            high++;

            sum = sum - nums[low-1] + nums[high];

            res = max(res, sum);
        }

        return (double)res/k;
    }
};