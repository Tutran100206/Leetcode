class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        set<char> st;
        int i = 0, kq = 0;

        for (int j=0; j<s.size(); j++)
        {
            while (st.count(s[j]))
            {
                st.erase(s[i]);
                i++;
            }

            st.insert(s[j]);
            kq = max(kq, j-i+1);
        }

        return kq;
    }
};