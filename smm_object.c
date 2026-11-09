#include <stdio.h>
#include <string.h>

// 3. 노드 유형 정의 (숫자 대신 알아보기 쉬운 영어 이름(매크로)을 붙여줍니다)
#define SMMNODE_TYPE_LECTURE 0
#define SMMNODE_TYPE_RESTAURANT 1
#define SMMNODE_TYPE_LABORATORY 2
#define SMMNODE_TYPE_HOME 3
#define SMMNODE_TYPE_GOTOLAB 4
#define SMMNODE_TYPE_FOODCHANCE 5
#define SMMNODE_TYPE_FESTIVAL 6

// 노드 유형을 문자열로 출력하기 위한 배열입니다[cite: 75].
static char smmNodeName[7][50] = {
    "lecture", "restaurant", "laboratory", "home", 
    "gotoLab", "foodChance", "festival"
};

// 데이터를 안전하게 보관할 전역 변수 배열들입니다 (최대 100칸).
static char name[100][100];
static int type[100];
static int credit[100];
static int energy[100];

// main.c에서 넘겨준 데이터를 배열에 저장하는 함수입니다.
void smmObj_storeNode(int i, char* n, int t, int c, int e) {
    strcpy(name[i], n); // 문자열은 strcpy로 복사해서 넣어야 합니다!
    type[i] = t;
    credit[i] = c;
    energy[i] = e;
}

// 저장이 잘 되었는지 나중에 확인해 보기 위한 출력 함수입니다.
void smmObj_printNode(int i) {
    printf("저장 확인: %s / %s / %d / %d\n", name[i], smmNodeName[type[i]], credit[i], energy[i]);
}