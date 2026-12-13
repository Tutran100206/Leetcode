class Solution {
public:
    int maxProduct(vector<int>& nums) 
    {
        priority_queue <int> pq;
        for (auto x : nums)
        {
            pq.push(x);
        }
        int top1 = pq.top(); pq.pop();
        int top2 = pq.top(); pq.pop();
        return (top1-1) * (top2 -1);
    }
};