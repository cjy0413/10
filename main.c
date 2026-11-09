#include <stdio.h>

// 읽어올 파일의 이름을 미리 정해둡니다[cite: 72].
#define BOARDFILEPATH "marbleBoardConfig.txt"

int main(void) {
    FILE *fp; // 파일을 다루기 위한 도구(파일 포인터)입니다[cite: 60].
    
    // 파일에서 읽은 데이터를 임시로 담아둘 공간들입니다[cite: 71].
    char name[100];
    int type, credit, energy;
    int board_nr = 0; // 총 몇 칸인지 세는 변수입니다.

    // 1. 파일을 "r" (읽기 모드)로 엽니다[cite: 72].
    fp = fopen(BOARDFILEPATH, "r");
    
    // 만약 파일 이름이 틀렸거나 없어서 열기에 실패하면 에러를 띄웁니다[cite: 72].
    if (fp == NULL) {
        printf("[ERROR] failed to open %s.\n", BOARDFILEPATH);
        return -1;
    }

    printf("Reading board component......\n");
    
    // 2. fscanf를 이용해 한 줄에서 4개의 데이터를 읽어옵니다[cite: 72].
    // 4개를 모두 성공적으로 읽어왔을 때만(== 4) 안쪽 코드를 실행합니다[cite: 72].
    while (fscanf(fp, "%s %d %d %d", name, &type, &credit, &energy) == 4) {
        // 잘 읽어왔는지 우리 눈으로 확인하기 위해 화면에 출력해 봅니다.
        printf("%s / %d / %d / %d\n", name, type, credit, energy);
        board_nr++; // 한 칸을 읽었으니 개수를 1개 늘려줍니다.
    }

    // 3. 다 읽었으면 안전하게 파일을 닫아줍니다[cite: 61, 72].
    fclose(fp);
    
    // 총 몇 칸이었는지 최종 개수를 출력합니다[cite: 72].
    printf("Total number of board nodes: %i\n", board_nr);

    return 0;
}