class Solution {
    private:
    int f(vector<int>&arr){
        stack<int> st;
        int n = arr.size();
        int maxA = 0;
        for(int i =0 ;i<=n ; i++){
            int currHeight = (i==n) ? 0:arr[i];
    while(!st.empty() &&  arr[st.top()]>=currHeight){
        int height = arr[st.top()];
        st.pop();
        int width;
        if(st.empty()){
            width = i;
        }
        else
        width = i  - st.top()-1; 
        maxA = max(maxA , height*width);
    }
    st.push(i);
        }
        return maxA;
    }
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int maxArea = 0 ; 
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int>height(m , 0);
        for(int i = 0 ;i<n ; i++){
            for(int j = 0 ;j<m ; j++){
        if(matrix[i][j]=='1') height[j]++;
        else height[j]=0;
            }
            int area = f(height);
            maxArea = max(maxArea , area);
        }
     return maxArea;
        
    }
};