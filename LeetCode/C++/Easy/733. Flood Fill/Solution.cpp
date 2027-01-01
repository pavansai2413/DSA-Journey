class Solution {
public:                 //TC : O(V+E)
    void dfs(vector<vector<int>>& image,int i,int j,int newcolor,int originalcolor){
        if(i<0 || j<0 || i>=image.size() || j>=image[0].size() ||
                     image[i][j] == newcolor || image[i][j] != originalcolor) return;
        image[i][j] = newcolor;
        dfs(image,i-1,j,newcolor,originalcolor);
        dfs(image,i+1,j,newcolor,originalcolor);
        dfs(image,i,j-1,newcolor,originalcolor);
        dfs(image,i,j+1,newcolor,originalcolor);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        dfs(image,sr,sc,color,image[sr][sc]);
        return image;
    }
};