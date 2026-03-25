class Solution {
    public:
        int partition(vector<int>& nums , int s , int e)
        {
            int pivot = nums[s];
            int cnt = 0;
            for(int i = s+1 ; i<=e ; i++)
            {
                if(nums[i]<= pivot)
                {
                    cnt++;
                }
            }
            int pIndex = s + cnt;
            swap(nums[pIndex] , nums[s]);
    
            int i = s , j = e;
            while(i < pIndex && j > pIndex)
            {
                while(nums[i]<= pivot) i++;
                while(nums[j]> pivot) j--;
                if(i < pIndex && j > pIndex)
                {
                    swap(nums[i] , nums[j]);
                    i++; j--;
                }
            }
            return pIndex;
        }
        void quick(vector<int>& nums , int s , int e)
        {
            if(s>=e) return;
    
            //partition call
            int p = partition(nums , s , e);
            //recursive calss
            quick(nums, s , p-1);
            quick(nums , p+1 , e);
        }
        vector<int> sortArray(vector<int>& nums)
        {
            int s = 0;
            int e = nums.size()-1;
            quick(nums , s , e);
            return nums;
        }
    };