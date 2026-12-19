class Solution {
public:
    int thirdMax(vector<int>& nums) 
    {
        set<int> st;
        for (auto x : nums)
        {
            st.insert(x);
        }
        priority_queue <int, vector<int>, greater<int>> pq;
        for (auto x : st)
        {
            pq.push(x);
            if (pq.size() > 3)
            {
                pq.pop();
            }
        }
        if (pq.size() < 3)
        {
            while (pq.size()>0)
            {
                if (pq.size()==1)
                {
                    return pq.top();
                }
                pq.pop();
            }
        }
        return pq.top();
    }
};