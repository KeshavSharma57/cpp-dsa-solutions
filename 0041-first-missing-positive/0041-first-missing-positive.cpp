class Solution {
public:
    int firstMissingPositive(vector<int>&a) {
        int n=a.size();
        unordered_set<int>s;
        for(int i=0;i<n;i++) {
            if(a[i]>0)s.insert(a[i]);
        }
        for(int i=1;i<=n+1;i++) {
            if(!s.count(i))return i; //=0
        }
        return 1;
    }
};