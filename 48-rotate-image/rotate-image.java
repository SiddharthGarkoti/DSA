class Solution {
    private void reverse(int[] row){
        int left=0;
        int right=row.length-1;
        while(left<right){
            int temp=row[left];
         row[left]=row[right];
            row[right]=temp;
            right--;
            left++;
        }
    }
    public void rotate(int[][] matrix) {
        int n=matrix.length;
        int m=matrix[0].length;
        for(int i=0;i<m;i++){
            for(int j=i+1;j<n;j++){
                int temp=matrix[i][j];
                matrix[i][j]=matrix[j][i];
                matrix[j][i]=temp;
            }
        }
        for(int i=0;i<n;i++){
            reverse(matrix[i]);
        }
    }
}