#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 3

int main(void) {
    int cnt = 0, ball = 0, strike = 0;
    int com[MAX] = {0};
    int user[MAX] = {0};
    
    srand((unsigned int)time(NULL));
    
    for (int i = 0; i < MAX; i++) {
        com[i] = rand() % 9 + 1;
        for (int j = 0; j < i; j++) {
            if (com[i] == com[j]) {
                i--;
                break;
            }
        }
    }
    
    while (1) {
        ball = 0;
        strike = 0;
        
        for (int i = 0; i < MAX; i++) {
            scanf("%d", &user[i]);
        }
        
        cnt++;
        
        for (int i = 0; i < MAX; i++) {
            for (int j = 0; j < MAX; j++) {
                if (com[i] == user[j]) {
                    if (i == j) strike++;
                    if (i != j) ball++;
                }
                
            }
        }
        
        if (strike == 3) {
            printf("%d번 만에 맞췄습니다\n", cnt);
            break;
        }
        
        if (ball == 0 && strike == 0) printf("OUT\n");
     
        printf("B : %d, S : %d, COUNT : %d\n", ball, strike, cnt);
    }
    
    
}
