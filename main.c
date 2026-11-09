#include <stdio.h>
#include <string.h> // strlen 함수를 사용하기 위해 추가합니다.

int main(void) {
    // 30칸짜리 넉넉한 공간에 문장을 하나 저장합니다[cite: 68].
    char str[30] = "happy C programming";
    
    // strlen(문자열이름)을 넣으면 컴퓨터가 글자 수를 숫자로 계산해서 돌려줍니다[cite: 68].
    // (int)는 맥(Mac) 환경에서 에러 메시지가 뜨지 않게 숫자를 깔끔하게 맞춰주는 안전장치입니다.
    printf("문자열 \"%s\"의 길이 : %i\n", str, (int)strlen(str));
    
    return 0;
}