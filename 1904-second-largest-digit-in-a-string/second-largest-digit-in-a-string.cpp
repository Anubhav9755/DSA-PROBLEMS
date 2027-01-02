class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;
        for(auto &x : s) {
            if(isdigit(x))
                arr.push_back(x - '0');
        }
        sort(arr.begin(), arr.end());
        arr.erase(unique(arr.begin(), arr.end()), arr.end());
        if(arr.size() < 2)
            return -1;
        return arr[arr.size() - 2];
    }
};