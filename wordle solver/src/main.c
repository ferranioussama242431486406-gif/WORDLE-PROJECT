#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
#include"solver.h"
#include"wordle.h"
#include<stdbool.h>

int main(){
    printf(" WORDLE GAME STARTED \n");
    char **dict;
    int n=load_dictionnnary("dict/words.txt",&dict);
    if (n<=0){
        printf("dictionnary error");
        return 1;
    }
    srand(time(NULL));
    char *target=dict[rand() %n];
    char guess[6];
    
    for(int i=0;i<5;i++){  
        read_users_word(guess);
        if(!is_valid_word(guess,dict,n)){
            printf(" word is not in dictionnary\n");
            i--;
            continue;
        }
        int attempt=1;
        char feedback[6];
        compute_feedback(guess,target,feedback);
        printf("ATTEMPTS %d/%d : %s -> %s\n",attempt,5,guess,feedback);
        attempt++;
        if(strcmp(feedback,"GGGGG")==0){
            printf("🎉YOU WIN !");
            return 0;
        }
    }
    printf(" YOU LOSE! the word was: %s",target);
}
