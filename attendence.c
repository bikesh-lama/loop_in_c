#include<stdio.h>

int main(){
    int totalstudents;
    int attendence;
    int presentcount = 0;
    float percentage;



    printf("enter total students:");
    scanf("%d",&totalstudents);

    for(int i= 1;i<=totalstudents;i++){
        printf("enter attendence  (1 for present , 0 for absent):",&attendence);
        scanf("%d",&attendence);

        if (attendence == 1){
        presentcount++;
        }else if(attendence !=0){
            printf("enter valid number.\n");
            i--;
        }
    }
    percentage=((float) presentcount / totalstudents)*100;


    printf("total students: %d\n", totalstudents);
    printf("total present :%d\n",presentcount);
    printf("total absnet :%d\n",totalstudents - presentcount);
    printf("Attendence percentage:%.2f%%\n",percentage);
    return 0;
}