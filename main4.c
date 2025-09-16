//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//
//int no_of_paths(char **arr, int r, int c){
//    if(r<=0||c<=0){
//        return 0;
//    }
//    if(r==1 && c==1){
//        return 1;
//    }
//    int a=no_of_paths(arr,r-1,c);
//    int b=no_of_paths(arr,r,c-1);
//    return a+b;
//
//}
//void increase_mem(char***arr, int *no_of_strings,int size){
//    *(no_of_strings) += 10;
//    *arr = (char**)realloc(*arr, *(no_of_strings)*sizeof(char*));
//    for(int i =*(no_of_strings)-10;i<(*(no_of_strings));i++) {
//        *(*arr + i) = (char *) malloc(sizeof(char) * (size));
//    }
//}
//void release(char**arr, int*no_of_strings){
//    for(int i =0;i<*(no_of_strings);i++){
//        free(*(arr+i));
//    }
//    free(arr);
//}
//int fact(int n,int pro){
//    if(n==1||n==0){
//        return pro;
//    }
//    pro*=n;
//    return fact(n-1,pro);
//}
//void fill_paths(char ***arr, int **validcellarr,int r,int c, int initer,int *iter, char* path,int *no_of_strings,int size,int row,int col, int **validcpy) {
////    for(int i =0;i<row;i++){
////        for(int j=0;j<col;j++){
////            printf("%d", *(*(validcellarr+i)+j));
////        }
////        printf("\n");
////    }
//    printf("\n");
//    if(r==1&&c==1){
//       path[initer] = '\0';
//       strcpy((*arr)[*iter],path);
//       (*iter)++;
//       if(*iter>=*no_of_strings){
//           increase_mem(arr,no_of_strings,size);
//       }
//
//       initer=0;
//       return;
//   }
////   if(r>1 && c>1){
////       path[initer] = 'd';
////       fill_paths((arr),r-1,c-1,initer+1,iter,path,no_of_strings,size);
////   }
//    if(validcellarr[row-(r)][col-(c)]){
//        return;
//    }
//    validcellarr[row-r][col-c] = 1;
//   if(r>1) {
//       path[initer] = 'D';
////       validcellarr[row-r][col-c] = 1;
//       fill_paths((arr), validcellarr,r - 1, c, initer + 1, iter, path,no_of_strings,size,row,col,validcpy);
//   }
//   if(c>1) {
//       path[initer] = 'R';
////       validcellarr[row-r][col-c] = 1;
//       fill_paths(arr, validcellarr,r, c - 1, initer + 1, iter, path,no_of_strings,size,row,col,validcpy);
//   }
//   if(c<col){
//       path[initer] = 'L';
////       validcellarr[row-r][col-c] = 1;
//       fill_paths(arr, validcellarr,r, c + 1, initer + 1, iter, path,no_of_strings,size,row,col,validcpy);
//   }
//    if(r<row){
//        path[initer] = 'U';
////        validcellarr[row-r][col-c] = 1;
//        fill_paths(arr, validcellarr,r+1, c, initer + 1, iter, path,no_of_strings,size,row,col,validcpy);
//    }
//    validcellarr[row-r][col-c] = 0;
////    for(int i =0;i<row;i++){
////        for (int j = 0; j < col; j++) {
////            *(*(validcellarr+i)+j) = *(*(validcpy+i)+j);
////        }
////    }
//}
//int main(){
//    int c=3;
//    int r=3;
//    int size = r*c+1;
//    int a = 100;
//    int*no_of_strings=&a;
//    char **arr = (char**)malloc(sizeof(char*)*(*(no_of_strings)));
//    for(int i =0;i<*(no_of_strings);i++){
//        *(arr+i) = (char*)malloc(sizeof(char)*(size));
//    }
//    int iter = 0;
//    char* path=(char*)malloc(size*sizeof(char));
////    int valid[3][3] = {{0,0,0},
////                   {0,1,0},
////                   {0,0,0,}};
//    int**valid = (int**) malloc(sizeof(int*)*r);
//    for(int i =0;i<r;i++){
//        *(valid+i) = (int *)malloc(sizeof(int)*c);
//        for(int j=0;j<c;j++){
//            scanf("%d", (*(valid+i)+j));
//        }
//    }
//    int**validcpy = (int**) malloc(sizeof(int*)*r);
//    for(int i =0;i<r;i++){
//        *(validcpy+i) = (int *)malloc(sizeof(int)*c);
//        for (int j = 0; j < c; j++) {
//            *(*(validcpy+i)+j) = *(*(valid+i)+j);
//        }
//    }
//    fill_paths(&arr, valid, r, c, 0, &iter, path, no_of_strings, size, r, c,validcpy);
//    for(int i =0;i<*(no_of_strings);i++){
//            printf("%s", arr[i]);
//        printf("\n");
//    }
//    release(arr, (no_of_strings));
//    return 0;
//}