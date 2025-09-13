//#include <stdio.h>
//#include <stdlib.h>
//
//char** no_of_paths(char **arr, int r, int c){
//    if(r==1 && c==1){
//
//    }
//}
//void increase_mem(char***arr, int *no_of_strings,int size){
//    *(no_of_strings) += 10;
//    char **temp = (char**)realloc(*arr, *(no_of_strings)*sizeof(char*));
//    *arr = temp;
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
//int main(){
//    int h=3;
//    int b=4;
//    int size = h-1+b-1+1;
//    int a = 10;
//    int*no_of_strings=&a;
//    char **arr = (char**)malloc(sizeof(char*)**(no_of_strings));
//    for(int i =0;i<*(no_of_strings);i++){
//        *(arr+i) = (char*)malloc(sizeof(char)*(size));
//    }
//    for(int i =0;i<*(no_of_strings);i++){
//        for(int j=0;j<(size);j++){
//            *(*(arr+i)+j) = 'R';
//        }
//    }
//    for(int i =0;i<*(no_of_strings);i++){
//        for(int j=0;j<(size);j++){
//            printf("%c,",*(*(arr+i)+j));
//        }
//        printf("\n");
//    }
//   increase_mem(&arr,no_of_strings,size);
//    for(int i =*(no_of_strings)-10;i<*(no_of_strings);i++){
//        for(int j=0;j<(size);j++){
//            *(*(arr+i)+j) = 'R';
//        }
//    }
//    for(int i =0;i<*(no_of_strings);i++){
//        for(int j=0;j<(size);j++){
//            printf("%c,",*(*(arr+i)+j));
//        }
//        printf("\n");
//    }
//    release(arr, (no_of_strings));
//    return 0;
//}







//
//void fill_paths(char **arr, int r,int c,int iter,int bool) {
//    if (r == 1 && c == 1) {
//        return;
//    }
//    if(r==0||c==0){
//        return;
//    }
//    if (bool) {
//        int z=no_of_paths(arr, r - 1, c);
//        for (int i = 0; i < z; i++) {
//            *(*(arr+i)+iter) = 'D';
//        }
//        int y =no_of_paths(arr, r, c - 1);
//        for (int i = z; i < z + y; i++) {
//            *(*(arr+i)+iter) = 'R';
//        }
//    }
//    else{
//        int x = no_of_paths(arr, r - 1, c);
//        for (int i = 0; i < x; i++) {
//            *(*(arr+i+no_of_paths(arr, r - 1, c+1))+iter) = 'D';
//        }
//        int w=no_of_paths(arr, r, c - 1);
//        for (int i = x; i < x + w; i++) {
//            *(*(arr+i+no_of_paths(arr, r - 1, c+1))+iter) = 'R';
//        }
//    }
//
//    fill_paths(arr, r - 1, c, ++iter, 1);
//
////    iter=0;
//    fill_paths(arr,r,c-1,++iter,0);
//}