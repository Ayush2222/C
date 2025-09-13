#include <stdio.h>
#include <stdlib.h>
#include <strings.h>

int no_of_paths(char **arr, int r, int c){
    if(r<=0||c<=0){
        return 0;
    }
    if(r==1 && c==1){
        return 1;
    }
    int a=no_of_paths(arr,r-1,c);
    int b=no_of_paths(arr,r,c-1);
    return a+b;

}
void increase_mem(char***arr, int *no_of_strings,int size){
    *(no_of_strings) += 10;
    *arr = (char**)realloc(*arr, *(no_of_strings)*sizeof(char*));
    for(int i =*(no_of_strings)-10;i<(*(no_of_strings));i++) {
        *(*arr + i) = (char *) malloc(sizeof(char) * (size));
    }
}
void release(char**arr, int*no_of_strings){
    for(int i =0;i<*(no_of_strings);i++){
        free(*(arr+i));
    }
    free(arr);
}
int fact(int n,int pro){
    if(n==1){
        return pro;
    }
    pro*=n;
    return fact(n-1,pro);
}
void fill_paths(char ***arr, int r,int c, int initer,int *iter, char* path,int *no_of_strings,int size) {
   if(r==1&&c==1){
       path[initer] = '\0';
       strcpy((*arr)[*iter],path);
       (*iter)++;
       if(*iter>=*no_of_strings){
           increase_mem(arr,no_of_strings,size);
       }
       initer=0;
       return;
   }
   if(r>1 && c>1){
       path[initer] = 'd';
       fill_paths((arr),r-1,c-1,initer+1,iter,path,no_of_strings,size);
   }
   if(r>1) {
       path[initer] = 'D';
       fill_paths((arr), r - 1, c, initer + 1, iter, path,no_of_strings,size);
   }
   if(c>1) {
       path[initer] = 'R';
       fill_paths(arr, r, c - 1, initer + 1, iter, path,no_of_strings,size);
   }
}
int main(){
    int c=5;
    int r=5;
    int size = c-1+r-1+1;
    int a = (fact(c-1+r-1,1)/(fact(r-1,1)*fact(c-1,1)));
    int*no_of_strings=&a;
    char **arr = (char**)malloc(sizeof(char*)**(no_of_strings));
    for(int i =0;i<*(no_of_strings);i++){
        *(arr+i) = (char*)malloc(sizeof(char)*(size));
    }
    int iter = 0;
    char* path=(char*)malloc(size*sizeof(char));
    fill_paths(&arr,r,c,0,&iter,path,no_of_strings,size);
    for(int i =0;i<*(no_of_strings);i++){
            printf("%s", arr[i]);
        printf("\n");
    }
    release(arr, (no_of_strings));
    return 0;
}