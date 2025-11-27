//
//  main.c
//  13
//
//  Created by 한서윤 on 11/27/25.
//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

struct point{
    int     x;
    int     y;
};

int main (void){
    struct point p1,p2;
    int xdiff,ydiff;
    double dist;
    
    printf("input p1 coordinate (x,y): ");
    scanf("%d %d", &p1.x, &p1.y);
    
    printf("input p2 coordinate (x,y): ");
    scanf("%d %d", &p2.x, &p2.y);
    
    // p1 p2 간 거리 계산
    xdiff = p1.x-p2.x;
    ydiff = p1.y-p2.y;
    dist = sqrt(xdiff*xdiff + ydiff*ydiff);
    
    printf("distance: %1f\n", dist);
    

    return 0;
}
