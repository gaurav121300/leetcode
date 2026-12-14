class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        vector<int>temp;

        for(int i = 0; i < nums1.size(); i++){
            int num = nums1[i];

            for(int j = 0; j < nums2.size();j++){
                if(num == nums2[j]) {
                    temp.push_back(num);
                    nums2[j] = -1;
                    break;
                }
            }
        }
        return temp;
    }
};