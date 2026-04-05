#include <stdio.h>
int main(){
    int T,H,W,N;
    scanf("%d", &T);

    for (int i = T; i > 0; i--){
        scanf("%d %d %d", &H,&W,&N);
        int floorNum = N % H;
        int roomNum = N / H + 1;
        if (floorNum == 0){
            floorNum = H;
            roomNum = N / H;
        }
        printf("%d%02d\n",floorNum,roomNum);
    }
    return 0;
}