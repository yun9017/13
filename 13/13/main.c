//
//  main.c
//  13
//
//  Created by 한서윤 on 11/27/25.
//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student{
    int     ID;         //학점
    char    name[20];   //이름
    double  grade;      //학년
};

int main (void){
    //변수 선언 및 초기화
    struct student stud = {10, "Juyeop", 4.3};
    
    //학번 이름 학점 값 변경
    stud.ID = 17;
    strcpy(stud.name, "KIM");
    stud.grade = 2.0;
    
    // 각각 출력
    printf("ID ; %i, name : %s, grade : %1f\n", stud.ID, stud.name, stud.grade);
    
    return 0;
}
