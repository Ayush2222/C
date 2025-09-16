//#include <stdio.h>
//
//int bitChecker(long n,int checktill){
//    int count=0;
//    int div=2;
//    while(1){
//        if(count>checktill){
//            return count;
//        }
//        if((n%div)!=0){
//            count++;
//        }
//        n/=div;
//        if(n==0){
//            break;
//        }
//    }
//    return count;
//}
//int makeTheIntegerZero(int num1, int num2) {
//    int k=0;
//    long num1cpy= (long)num1;
//    int a;
//    while(num1cpy>=0){
//        a=bitChecker(num1cpy,k);
//        if(a<k && num1cpy>=k){
//            return k;
//        }else if(a==k){
//            return k;
//        }
//        num1cpy-=num2;
//        k++;
//    }
//    return -1;
//}
//int main(){
//    printf("%d",makeTheIntegerZero(135
//            ,
//                                   26
//    ));
//    return 0;
//}
