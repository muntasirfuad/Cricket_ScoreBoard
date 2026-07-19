#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<string.h>
#include<time.h>

struct Player{
    char name[50];
    int runs, balls, fours, sixes;
    int wickets, runs_given;
    float economy;
};

struct Team{
    char name[50];
    struct Player batsmen[11];
    struct Player bowlers[11];
    int score, wickets, extras;
};

struct Team a;
struct Team b;

int main(){
    printf("===Welcome to the live match===\nHold your Seatbelts and Enjoy!!\n\n");
    printf("Enter 1st Team: ");
    scanf("%s", a.name);
    printf("Enter 2nd Team: ");
    scanf("%s", b.name);
    printf("Enter Team %s's Playing XI: \n", a.name);
    for(int i=0; i<11; i++){
        printf("Player %d: ", i+1);
        scanf("%s", a.batsmen[i].name);
    }
    printf("Enter Team %s's Playing XI: \n", b.name);
    for(int i=0; i<11; i++){
        printf("Player %d: ", i+1);
        scanf("%s", b.batsmen[i].name);
    }
    a.score = 0; b.score = 0; a.wickets = 0; b.wickets = 0; a.extras = 0; b.extras = 0;
    int over;
    printf("Number of overs: ");
    scanf("%d", &over);
    int x=0;
    srand(time(NULL));
    int toss = rand() % 2;
    if(toss == 0){
        printf("%s won the toss!\n", a.name);
        x = 1;
    }
    else
        printf("%s won the toss!\n", b.name);
    int choice;
    printf("What's Your Decision: (1) Bat   (2) Bowl\n");
    scanf("%d", &choice);
    if(choice == 1){
        if(x) printf("%s Won the Toss and Chosen to Bat First \n", a.name);
        else printf("%s Won the Toss and Chosen to Bat First \n", b.name);
    }
    else if(choice == 2){
        if(x) printf("%s Won the Toss and Chosen to Bowl First \n", a.name);
        else printf("%s Won the Toss and Chosen to Bowl First \n", b.name);
    }
    printf("\n\n==========\nHi, I am Muntasir Fuad Tonoy, with you in the commentary box.\nI will be there until the end of the match\nSo get a bucket of popcorn and Stay Tuned!!!\n==========\n\n");
    int runs=0;
    int target = 0;
    printf("Enter your runs in this Format:\n1 - 6 : Normal Runs\n-1 : Out\n-2 : No Ball\n-3 : Wide\n-4 : Byes\n");

    //1st Innings
    printf("\n==== 1st Innings ====\n");
    int out = 1;
    int k = 1;
    if((x == 1 && choice ==1) || (x == 0 && choice ==2)){
        for(int i=0; i<over; i++){
            for(int j=1; j<=6; j++){
                runs = 0;
                scanf("%d", &runs);
                printf("\n");
                if(runs<-4 || runs>6){
                    j--;
                    printf("Wrong Input\n");
                    continue;
                }
                if(runs>=0 && runs<=6) a.score+=runs;
                else if(runs == -1) a.wickets++;
                else if(runs == -2 || runs == -3){
                    j--;
                    a.extras++;
                    a.score++;
                }
                else if(runs == -4){
                    a.extras++;
                    a.score++;
                }
                printf("%s : %d - %d\n", a.name, a.score, a.wickets);
                if(j<6) printf("Overs : %d.%d\n", i, j);
                else printf("Overs : %d.%d\n", i+1, 0);
                if(a.wickets == 10) out = 0;
                if(!out) break;
                printf("\n");
            }
            if(!out){
                printf("End of the innings, %s are %d - %d\n", a.name, a.score, a.wickets);
                target = a.score + 1;
                break;
            }
            if(i<over-1) printf("After %d Overs, %s are %d - %d\n", i+1, a.name, a.score, a.wickets);
            else{
                printf("End of the innings, %s are %d - %d\n", a.name, a.score, a.wickets);
                target = a.score+1;
            }
        }
        printf("%s has managed to score a total of %d\nTarget : %d\nCan %s chase it down?\nLet's see\n", a.name, a.score, target, b.name);
    }
    else{
        for(int i=0; i<over; i++){
            for(int j=1; j<=6; j++){
                runs = 0;
                scanf("%d", &runs);
                printf("\n");
                if(runs<-4 || runs>6){
                    j--;
                    printf("Wrong Input\n");
                    continue;
                }
                if(runs>=0 && runs<=6) b.score+=runs;
                else if(runs == -1) b.wickets++;
                else if(runs == -2 || runs == -3){
                    j--;
                    b.extras++;
                    b.score++;
                }
                else if(runs == -4){
                    b.extras++;
                    b.score++;
                }
                printf("%s : %d - %d\n", b.name, b.score, b.wickets);
                if(j<6) printf("Overs : %d.%d\n", i, j);
                else printf("Overs : %d.%d\n", i+1, 0);
                if(b.wickets == 10) out = 0;
                if(!out) break;
                printf("\n");
            }
            if(!out){
                printf("End of the innings, %s are %d - %d\n", b.name, b.score, b.wickets);
                target = b.score + 1;
                break;
            }
            if(i<over-1) printf("After %d Overs, %s are %d - %d\n", i+1, b.name, b.score, b.wickets);
            else{
                printf("End of the innings, %s are %d - %d\n", b.name, b.score, b.wickets);
                target = b.score+1;
            }
        }
        printf("%s has managed to score a total of %d\nTarget : %d\nCan %s chase it down?\nLet's see\n", b.name, b.score, target, a.name);

    }
    out = 1;
    int temp = 1;

    printf("\n==== 2nd Innings ====\n");
    if((x == 1 && choice ==1) || (x == 0 && choice == 2)){
        for(int i=0; i<over; i++){
            for(int j=1; j<=6; j++){
                runs = 0;
                if(!temp) break;
                scanf("%d", &runs);
                printf("\n");
                if(runs<-4 || runs>6){
                    j--;
                    printf("Wrong Input\n");
                    continue;
                }
                if(runs>=0 && runs<=6) b.score+=runs;
                else if(runs == -1) b.wickets++;
                else if(runs == -2 || runs == -3){
                    j--;
                    b.extras++;
                    b.score++;
                }
                else if(runs == -4){
                    b.extras++;
                    b.score++;
                }
                printf("%s : %d - %d\n", b.name, b.score, b.wickets);
                if(j<6) printf("Overs : %d.%d\n", i, j);
                else printf("Overs : %d.%d\n", i+1, 0);
                if(b.score>=target){
                    printf("%s Won the Match by %d Wickets\n", b.name, 10-b.wickets);
                    temp =0;
                }
                if(b.wickets == 10) out = 0;
                if(!out) break;
                printf("%s need %d more runs to win in %d balls", b.name, target-b.score, (over-i-1)*6 + (6-j));
                printf("\n");
            }
            if(!out){
                printf("%s Won the Match by %d Runs\n", a.name, target-1-b.score);
                break;
            }
            if(!temp) break;
            if(i<over-1){
                printf("After %d Overs, %s are %d - %d\n", i+1, b.name, b.score, b.wickets);
            }
            else{
                printf("End of the innings, %s are %d - %d\n", b.name, b.score, b.wickets);
                if(b.score>=target)
                    printf("%s Won the Match by %d Wickets\n", b.name, 10-b.wickets);
                else if(b.score == target-1) printf("Match Draw\n");
                else printf("%s Won the Match by %d Runs\n", a.name, target-b.score-1);
            }
        }
    }
    else{
        for(int i=0; i<over; i++){
            for(int j=1; j<=6; j++){
                runs = 0;
                if(!temp) break;
                scanf("%d", &runs);
                printf("\n");
                if(runs<-4 || runs>6){
                    j--;
                    printf("Wrong Input\n");
                    continue;
                }
                if(runs>=0 && runs<=6) a.score+=runs;
                else if(runs == -1) a.wickets++;
                else if(runs == -2 || runs == -3){
                    j--;
                    a.extras++;
                    a.score++;
                }
                else if(runs == -4){
                    a.extras++;
                    a.score++;
                }
                printf("%s : %d - %d\n", a.name, a.score, a.wickets);
                if(j<6) printf("Overs : %d.%d\n", i, j);
                else printf("Overs : %d.%d\n", i+1, 0);
                if(a.score>=target){
                    printf("%s Won the Match by %d Wickets\n", a.name, 10-a.wickets);
                    temp =0;
                }
                if(a.wickets == 10) out = 0;
                if(!out) break;
                printf("%s need %d more runs to win in %d balls", a.name, target-a.score, (over-i-1)*6 + (6-j));
                printf("\n");
            }
            if(!out){
                printf("%s Won the Match by %d Runs\n", b.name, target-1-a.score);
                break;
            }
            if(!temp) break;
            if(i<over-1)printf("After %d Overs, %s are %d - %d\n", i+1, a.name, a.score, a.wickets);
            else{
                printf("End of the innings, %s are %d - %d\n", a.name, a.score, a.wickets);
                if(a.score>=target)
                    printf("%s Won the Match by %d Wickets\n", a.name, 10-a.wickets);
                else if(a.score == target-1) printf("Match Draw\n");
                else printf("%s Won the Match by %d Runs\n", b.name, target-a.score-1);
            }
        }
    }
    return 0;
}