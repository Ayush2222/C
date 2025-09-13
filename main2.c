//#include <stdio.h>
//#include <stdlib.h>
//int fact(int n){
//    if(n==1){
//        return 1;
//    }
//    return fact(n-1)*n;
//}
//char** generateParenthesis(int n, int* returnSize) {
//    *(returnSize) = fact(2*n)/(fact(n)*fact(n+1));
//    char** arr =(char**)malloc((*returnSize)*sizeof(char*));
//    for(int i =0;i<*(returnSize);i++){
//        *(arr+i) = (char*)malloc(2*n*sizeof(char));
//        for(int j=0;j<2*n;j+=2) {
//            *(*(arr + i)+j) = '(';
//            *(*(arr + i)+j+1) = ')';
//        }
//    }
//    int interchanges=0;
//    int j =0;
//    int k =0;
//
//    for(;k<*(returnSize);k++){
//        for(;j<((n-1)*n/2);j++) {
//            int t=0;
//            for (int i = 0; i < 2 * n; i++) {
//                if (interchanges > j) {
//                    k++;
//                    if(k>=*(returnSize)-1){
//                        break;
//                    }
//                    interchanges = 0;
//                    t=1;
//                }
//                if(i==(2*n-1) && !t){
//                    i=0;
//                }
//                if (i != ((2 * n) - 1) && *(*(arr + k) + i) == ')' && *(*(arr + k) + i + 1) == '(') {
//                    *(*(arr + k) + i + 1) = ')';
//                    *(*(arr + k) + i) = '(';
//                    interchanges++;
//                }
//            }
//        }
//    }
//    return arr;
//}
//int main(){
//    int n=4;
//
//    int* returnSize= calloc(0,sizeof(int*));
//    char **ans = generateParenthesis(n,returnSize);
//    for(int i =0;i<(*returnSize);i++){
//        printf("%d:",i);
//        for(int j =0;j<2*n;j++) {
//            printf("%c,", *(*(ans + i) + j));
//        }
//        printf("\n");
//    }
//    for (int i = 0; i < *returnSize; i++) {
//        free(ans[i]);
//    }
//    free(ans);
//    free(returnSize);
//    return 0;
//}