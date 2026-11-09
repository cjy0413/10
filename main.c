#include <stdio.h>

#define BOARDFILEPATH "marbleBoardConfig.txt"

// 외부 파일(smm_object.c)에 있는 함수를 쓰겠다고 선언합니다.
extern void smmObj_storeNode(int i, char* n, int t, int c, int e);
extern void smmObj_printNode(int i);

int main(void) {
    FILE *fp;
    char name[100];
    int type, credit, energy;
    int board_nr = 0;

    fp = fopen(BOARDFILEPATH, "r");
    if (fp == NULL) {
        printf("[ERROR] failed to open %s.\n", BOARDFILEPATH);
        return -1;
    }

    printf("Reading board component......\n");
    
    while (fscanf(fp, "%s %d %d %d", name, &type, &credit, &energy) == 4) {
        // 읽어온 데이터를 smm_object.c의 금고(배열)로 보냅니다![cite: 74]
        smmObj_storeNode(board_nr, name, type, credit, energy);
        board_nr++; 
    }

    fclose(fp);
    printf("Total number of board nodes: %i\n", board_nr);

    // 금고에 저장이 잘 되었는지 첫 번째 칸(0)과 두 번째 칸(1) 데이터를 다시 꺼내서 확인해 봅니다.
    smmObj_printNode(0);
    smmObj_printNode(1);

    return 0;
}