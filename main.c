#include <stdio.h>
#include <string.h> // 문자열 함수(strcpy 등)를 사용하기 위해 추가합니다.

int main(void) {
    // 원본 문자열을 준비합니다.
    char src[] = "The worst things to eat before you sleep";
    
    // 복사해서 담을 넉넉한 빈 공간(100칸)을 준비합니다[cite: 67].
    char dst[100];
    
    // strcpy(도착지, 원본) 순서로 적어줍니다[cite: 67].
    // src의 내용을 dst 공간으로 복사합니다.
    strcpy(dst, src);
    
    // 빈 공간이었던 dst에 복사가 잘 되었는지 출력해서 확인합니다[cite: 67].
    printf("copied string: %s\n", dst);
    
    return 0;
}