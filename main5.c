///**
// * Note: The returned array must be malloced, assume caller calls free().
// */
//#include <stdlib.h>
//#include <stdio.h>
//
//char** spellchecker(char** wordlist, int wordlistSize, char** queries, int queriesSize, int* returnSize) {
//    // int a = 10;
//     *returnSize = queriesSize;
//    char** ans = (char **)malloc(queriesSize*sizeof(char*));
//    for(int i=0;i<queriesSize;i++){
//        *(ans+i) = (char *)malloc(8*sizeof(char));
//    }
//    // if(){
//    //     a+=10
//    //     answer= realloc(answer, sizeof(char*)*a);
//    //     for(int i =(a-10);i<a;i++){
//    //         *(answer+i) = (char*)malloc(8*sizeof(char));
//    //     }
//    // }
//    int same=0;
//    int cap=0;
//    int cap_used;
//    int vow=0;//says if vowel replace exists
//    int vow_used;
//    int ifvowelq=0;//says if vowelq is vowel
//    int ifvowelw=0;//says if vowelw is vowel
//    char curw;
//    char curq;
//    int diff=0;
//    // int vowelidxq=0;//tells which vowel;
//    char vowels[5] = {'a','e','i','o','u'};
//    for(int i=0;i<queriesSize;i++){
//        cap=0;
//        vow=0;
//        for(int j=0;j<wordlistSize;j++){
//
//            cap_used=vow_used=0;
//            diff=0;
//            for(int k=0;k<8;k++){
//                curq =*(*(queries+i)+k);
//                curw =*(*(wordlist+j)+k);
//                if(curq=='\0'&&curw!='\0'){
//                    diff=1;
//                    break;
//                }
//                if(curq!='\0'&&curw=='\0'){
//                    diff=1;
//                    break;
//                }
//                if(curq=='\0'||curw=='\0'){
//                    break;
//                }
//
//                //
//                ifvowelq=0;
//                ifvowelw=0;
//                for(int p=0;p<5;p++){
//                    if(vowels[p]==curq){
//                        ifvowelq = 1;
//                    }
//                    if(vowels[p]==curw){
//                        ifvowelw = 1;
//                    }
//                }
//                if(ifvowelq&&ifvowelw &&!(curw==curq)){
//                    vow_used=1;
//                    diff=1;
//                    continue;
//                }
//                //
//                if(curw==((char)(((int)curq)+32))||curw==((char)(((int)curq)-32))){
//                    cap_used=1;
//                    diff=1;
//                    continue;
//                }
//                //
//                if(curw==curq){
//                    continue;
//                }
//                diff=2;
//                break;
//            }
//
//            if(!diff){
//                for(int k=0;k<8;k++){
////                    curq =*(*(queries+i)+k);
//                    curw =*(*(wordlist+j)+k);
////                    if (curw=='\0'){
////                        break;
////                    }
//                    *(*(ans+i)+k) = *(*(wordlist+j)+k);
//                }
//                break;
//            }
//            else if(cap_used&&cap!=1&&diff!=2){
//                cap=1;
//                vow=1;
//                for(int k=0;k<8;k++){
////                    curq =*(*(queries+i)+k);
//                    curw =*(*(wordlist+j)+k);
////                    if (curw=='\0'){
////                        break;
////                    }
//                    *(*(ans+i)+k) = *(*(wordlist+j)+k);
//                }
//            } else if(vow_used && (vow != 1)&&diff!=2){
//                cap=1;
//                vow=1;
//                for(int k=0;k<8;k++){
////                    curq =*(*(queries+i)+k);
//                    curw =*(*(wordlist+j)+k);
////                    if (curw=='\0'){
////                        break;
////                    }
//                    *(*(ans+i)+k) = *(*(wordlist+j)+k);
//                }
//            }
//        }
//    }
//    return ans;
//}
//int main(){
//    int a=0;
//    int *retsize=&a;
//    char** queries = (char **)malloc(10*sizeof(char*));
//    for(int i=0;i<10;i++){
//        *(queries+i) = (char *)malloc(8*sizeof(char));
//        scanf("%s", *(queries+i));
//    }
//    char** wordlist = (char **)malloc(4*sizeof(char*));
//    for(int i=0;i<4;i++){
//        *(wordlist+i) = (char *)malloc(8*sizeof(char));
//        scanf("%s", *(wordlist+i));
//    }
//
//    char ** arr = spellchecker(wordlist,4,queries,10,retsize);
//    for(int i =0;i<10;i++){
//        for (int j = 0; j < 4; ++j) {
//            printf("%c",arr[i][j]);
//        }
//        printf("\n");
//    }
//}