class Solution {
    public int maxi(int a , int b){
        if(a > b) return a;
        else return b;
    }
    public int maxArea(int[] height) {
        int left = 0;
        int right = height.length - 1;
        int maxWater = 0;

        while(left < right){
            int width = right - left;

            int ht = Math.min(height[left],height[right]);

            int area = width * ht;

            maxWater = maxi(maxWater , area);

            if(height[left] < height[right]) 
            left++;
            else
            right--;
        }
        return maxWater;
    }
}