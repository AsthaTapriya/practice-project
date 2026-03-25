#include<iostream>
#include<deque>
#include<vector>
using namespace std;

int max_min_sum_sliding_window(vector<int>nums, int k) {
        int ans=0;
        deque<int>dq;
        deque<int>dq2;
        for(int i = 0 ; i<k ; i++)
        {
            //process first window
            // int element = nums[i];
            while(!dq.empty() && nums[i]  >= nums[dq.back()])
            {
                dq.pop_back();
            }
            while(!dq2.empty() && nums[i]  <= nums[dq2.back()])
            {
                dq2.pop_back();
            }
            dq.push_back(i);
            dq2.push_back(i);
        }
        ans +=nums[dq.front()] + nums[dq2.front()];
        //proocess remaining windows
        for(int i = k ; i < nums.size() ; i++)
        {
            if(!dq.empty() && i-dq.front()>=k)
            {
                dq.pop_front();
            }
            if(!dq2.empty() && i-dq2.front()>=k)
            {
                dq2.pop_front();
            }
            // int element = nums[i];
            while(!dq.empty() && nums[i] >= nums[dq.back()])
            {
                dq.pop_back();
            }
            while(!dq2.empty() && nums[i] <= nums[dq2.back()])
            {
                dq2.pop_back();
            }
            dq.push_back(i);
            dq2.push_back(i);
        }
        ans +=nums[dq.front()] + nums[dq2.front()];        
        return ans;
    }

main()
{
    vector<int>v{2, 5, -1, 7, -3, -1, -2};
    int k = 4;
    cout<<"Sum of max and min elements:: "<<max_min_sum_sliding_window(v , k);
}