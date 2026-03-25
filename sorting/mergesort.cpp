class Solution {
    public:
        void merge(vector<int>& arr , int low , int mid , int high)
        {
            vector<int>temp;
            int left = low;
            int right = mid+1;
            while(left<= mid && right <= high)
            {
                if(arr[left] <= arr[right])
                {
                    temp.push_back(arr[left]);
                    left++;
                }
                else
                {
                    temp.push_back(arr[right]);
                    right++;
                }
            }
            while(left <= mid)
            {
                temp.push_back(arr[left]);
                left++;
            }
            while(right <= high)
            {
                temp.push_back(arr[right]);
                right++;
            }
            for(int i = low ; i<= high ; i++)
            {
                arr[i] = temp[i-low];
            }
    
        }
        void mergeS(vector<int>& nums , int low , int high)
        {
            //base case
            if(low >= high) return;
            int mid = low +(high - low)/2;
            mergeS(nums , low , mid);
            mergeS(nums , mid+1 , high);
            merge(nums , low , mid , high);
        }
        vector<int> sortArray(vector<int>& nums) {
            int n = nums.size();
            int low = 0;
            int high = n-1;
            mergeS(nums , low , high);
            return nums;
        }
    };