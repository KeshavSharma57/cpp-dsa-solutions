class Solution {
public:
    bool containsDuplicate(vector<int>&a) {
        int n=a.size();
        sort(a.begin(),a.end());
        for(int i=1;i<n;i++) {
            if(a[i]==a[i-1])return true;
        }
        return false;
    }
};