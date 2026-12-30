class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int count = 0;
        unordered_map<string, int> unique;
        for (int i = 0; i < size(arr); i++) {
            unique[arr[i]]++;
        }
        for (int i = 0; i < size(arr); i++) {
            if (unique[arr[i]] == 1) {
                count++;
                if (count == k) {
                    return arr[i];
                }
            }
        }
        return "";
    }
};