class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        if(arr.size() == 1) return {-1};
        int max_element = -1;
        reverse(arr.begin(),arr.end());
        for(auto i = 0 ; i < static_cast<int>(arr.size()); ++i){
            int temp = arr[i];
            arr[i] = max_element ;
            max_element = max(max_element,temp);
        }
        reverse(arr.begin(),arr.end());
        return arr;
    }
};