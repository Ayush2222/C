//#include <stdio.h>
//#include <stdlib.h>
//
//void re(char** ans,int n, int*returnSize, int i1, int i2, int i3,int i4,int i5,int i7,int nch){
//    if(nch==2){
//        for(int i =0;i<*(returnSize);i++){
//            if((i%2)==1){
//                *(*(ans+i)+i1)='(';
//                *(*(ans+i)+i1+1)=')';
//                *(*(ans+i)+i1+2)='(';
//                *(*(ans+i)+2*n-1-i5)=')';
//                i1+=3;
//                i5++;
//            }else{
//                *(*(ans+i)+i2)='(';
//                *(*(ans+i)+i2+1)='(';
//                *(*(ans+i)+2*n-1-i2)=')';
//                *(*(ans+i)+2*n-1-i2-1)=')';
//                i2+=2;
//            }
//        }
//        return;
//    }
//    else if(nch==1){
//        for(int i =0;i<*(returnSize);i++) {
//            if ((i % 4) == 1) {
//                *(*(ans + i) + i1) = '(';
//                *(*(ans + i) + (((2 * n) - 1) - i5)) = ')';
//            } else if ((i % 4) == 2) {
//                *(*(ans + i) + i2) = '(';
//                *(*(ans + i) + 2 * n - 1 - i2) = ')';
//            } else if ((i % 4) == 3) {
//                *(*(ans + i) + i3) = '(';
//                *(*(ans + i) + 2 * n - 1 - i7) = ')';
//            } else {
//                *(*(ans + i) + i4) = '(';
//                *(*(ans + i) + 2 * n - 1 - i4) = ')';
//            }
//        }
//        return;
//    }
//    for(int i =0;i<*(returnSize);i++){
//        if((i%4)==1){
//            *(*(ans+i)+i1)='(';
//            *(*(ans+i)+i1+1)=')';
//            *(*(ans+i)+i1+2)='(';
//            *(*(ans+i)+2*n-1-i5)=')';
//            i1+=3;
//            i5++;
//        }else if((i%4)==2){
//            *(*(ans+i)+i2)='(';
//            *(*(ans+i)+i2+1)='(';
//            *(*(ans+i)+2*n-1-i2)=')';
//            *(*(ans+i)+2*n-1-i2-1)=')';
//            i2+=2;
//        }else if((i%4)==3){
//            *(*(ans+i)+i3)='(';
//            *(*(ans+i)+2*n-1-i7)=')';
//            *(*(ans+i)+2*n-1-i7-1)='(';
//            *(*(ans+i)+2*n-1-i7-2)=')';
//            i3++;
//            i7+=3;
//        }else{
//            *(*(ans+i)+i4)='(';
//            //*(*(ans+i)+2) =')';
//            *(*(ans+i)+2*n-1-i4)=')';
//            *(*(ans+i)+2*n-1-i4-1)='(';
//            *(*(ans+i)+i4+1)=')';
//            i4+=2;
//        }
//    }
//    return re(ans,n,returnSize,0,0,0,0,0,0,nch-2);
//
//}
//char** generateParenthesis(int n, int* returnSize){
//    //
//    int product=1;
//    for(int i =0;i<(n-1);i++){
//        product*=2;
//    }
//    *returnSize=product;
//    //
//    char **ans = (char**)malloc(sizeof(char*)*product);
//    //returnSize++;
//    for(int i=0;i<product;i++){
//        *(ans+i) = (char *)malloc(sizeof(char)*n*2);
//
//    }
//    //
//    re(ans,n,returnSize,0,0,0,0,0,0,n);
//    return ans;
//}
//int main(){
//    int n =4;
//    int* returnSize=(int *)malloc(sizeof(int)*1);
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
//
//    free(returnSize);
//    return 0;
//}