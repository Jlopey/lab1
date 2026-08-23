#include <stdio.h>

int square(int value);
bool isEven(int value);

int main() {

    for(int i = 1; i <=10; ++i){
        if(isEven(i)){
            printf("%d is even and its square is %d\n", i, square(i));
        }
        else{
            printf("%d is odd and its square is %d\n", i, square(i));
        }
    }


 return 0;    
}

int square(int value){
    return value * value;
}

bool isEven(int value){
    return value % 2 == 0;
}