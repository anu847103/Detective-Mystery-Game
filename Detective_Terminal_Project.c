#include <stdio.h>
struct Case {
    char story[100];
    char clues[100];
    char hints[100];
    char answer[100];
    char progress[50];
};
void showFile(char filename[]){
    FILE *fp;
    char line[100];
    fp=fopen(filename,"r");
    if(fp==NULL){
        printf("Error: File not exist\n");
        return;
    }
    while(fgets(line,100,fp)!=NULL){
        printf("%s",line);
    }
    fclose(fp);
}
        void playcase(struct Case c){
        FILE *fp;
        char hints[3][100];
        char progress[50];
        int hintcount=0;
        int max_score=100;
        int correctanswer,useranswer;
        int option;

        printf("\n------Story-------\n\n");
        showFile(c.story);

        //Load hints from file
        fp=fopen(c.hints,"r");
        if(fp!=NULL){
            for(int i=0;i<3;i++){
                fgets(hints[i],100,fp);
        }
        fclose(fp);
    }
while(1){
    printf("\n\n..........Case Menu..........\n");
    printf("1.Show Clues\n");
    printf("2.Show Hints\n");
    printf("3.Guess Culprit\n");
    printf("4.Show Progress\n");
    printf("5.Exit case\n\n");

    printf("Enter option:\n");
    scanf("%d", &option);

    if(option==1){
        printf("\n------Clues-------\n");
        showFile(c.clues);
    }
    else if(option==2){
        printf("\n........Hints.......\n");
        if(hintcount<3){
            printf("%s",hints[hintcount]);
            printf("\nEnter 2 for more hints:\n");
            hintcount++;
            max_score-=10;
        }
        else{
            printf("No more hints are available:\n");
        }
    }
    else if(option==3){
        fp=fopen(c.answer,"r");
        if(fp==NULL){
            printf("Error: File not exist:\n");
            continue;
        }
        fscanf(fp,"%d\n",&correctanswer);
        fclose(fp);

        printf("Enter your answer:\n");
        if(scanf("%d", &useranswer)!=1){
            printf("Invalid input!Enter a number.\n");
            while(getchar()!='\n');
            continue;
        }

        if(correctanswer==useranswer){
            printf("Done\vCase solved with %d score\n",max_score);
        }
        else{
            printf("Wrong answer.Try again:\n");
            max_score-=20;
        }
    }
    else if(option==4){
        fp=fopen(c.progress,"w");
        if(fp!=NULL){
            fprintf(fp,"Total hints used : %d\n",hintcount);
            fprintf(fp,"Total Score : %d",max_score);
            fclose(fp);

            printf("\n...........Progress..........\n");
            showFile(c.progress);
        }  
    }
    else if(option==5){
        printf("\n..........Exiting the case..........\n");
        break;
    }
    else{
        printf("\n.........Invalid option..........\n");   
    }
}
}
int main(){
    while(1){
    int choice;
    printf("\n=============DETECTIVE TERMINAL PROJECT(GAME)==============\n\n");
    printf("1.ALICE CASE\n");
    printf("2.LIBRARY CASE\n");
    printf("3.LAB CASE\n");
    printf("4.CANTEEN CASE\n");
    printf("5.EXITING THE GAME\n\n");

    printf("Enter your choice:\n");
    if(scanf("%d",&choice)!=1){
        printf("Invalid Input! Enter a number.\n");
        while(getchar()!= '\n');
        continue;
    }

    struct Case alice ={
                "alicecase_story.txt",
                 "alicecase_clues.txt",
                 "alicecase_hints.txt",
                 "alicecase_answer.txt",
                 "alicecase_progress.txt"
    };

    struct Case library ={
                 "librarycase_story.txt",
                 "librarycase_clues.txt",
                 "librarycase_hints.txt",
                 "librarycase_answer.txt",
                 "librarycase_progress.txt"
    };

    struct Case lab ={
                 "labcase_story.txt",
                 "labcase_clues.txt",
                 "labcase_hints.txt",
                 "labcase_answer.txt",
                 "labcase_progress.txt"
    };

    struct Case canteen ={
                 "canteencase_story.txt",
                 "canteencase_clues.txt",
                 "canteencase_hints.txt",
                 "canteencase_answer.txt",
                 "canteencase_progress.txt"
    };

    switch(choice){
        case 1:
        playcase(alice);
        break;

        case 2:
        playcase(library);
        break;

        case 3:
        playcase(lab);
        break;

        case 4:
        playcase(canteen);
        break;

        case 5:
        printf("............Exiting the game...........");
        return 0;

        default:
        printf("\nInvalid Choice:\n");
        break;
    }  
}
    return 0;
}