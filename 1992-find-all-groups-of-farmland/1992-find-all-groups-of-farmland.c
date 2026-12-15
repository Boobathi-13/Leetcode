/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** findFarmland(int** land, int landSize, int* landColSize, int* returnSize, int** returnColumnSizes) {
    int m = landSize;
    int n = *landColSize;
    int** arr = malloc(m*n*sizeof(int*));
    int idx = 0;
    for(int r=0; r<m; r++){
        for(int c=0; c<n; c++){
            if(land[r][c]==0) continue;
            if(r>0 && land[r-1][c]==1) continue;
            if(c>0 && land[r][c-1]==1) continue;
            int r2 = r, c2 = c;
            while(r2+1 < m && land[r2+1][c]==1) r2 += 1;
            while(c2+1 < n && land[r2][c2+1]) c2 += 1;
            int* grp = malloc(4*sizeof(int));
            grp[0] = r, grp[1] = c, grp[2] = r2, grp[3] = c2;
            arr[idx] = grp;
            idx++;
        }
    }
    *returnSize = idx;
    *returnColumnSizes = malloc(idx * sizeof(int));
    for(int i = 0; i < idx; i++)
        (*returnColumnSizes)[i] = 4;
    return arr;
}