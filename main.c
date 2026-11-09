#include <stdio.h>

int main(void) {
    // 문자 'A'를 문자 변수에 저장합니다[cite: 65].
    char code1 = 'A';
    
    // 숫자 65를 정수 변수에 저장합니다[cite: 65].
    int code2 = 65;
    
    // %c는 '문자' 형태로 출력하라는 뜻이고, %d는 '숫자' 형태로 출력하라는 뜻입니다[cite: 65].
    printf("code1 = %c, (%d)\n", code1, code1);
    printf("code2 = %c, (%d)\n", code2, code2);
    
    return 0;
}