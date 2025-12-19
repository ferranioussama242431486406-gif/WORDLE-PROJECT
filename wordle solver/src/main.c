#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
#include"solver.h"
#include"wordle.h"

int main(){
    char **dict;
    int n=load_dictionnnary("dict/words.txt",&dict);
    if (n<=0){
        printf("dictionnary error");
        return 1;
    }
    srand(time(NULL));
    char *target=dict[rand() %n];
    printf("🎯 WORDLE GAME\n"); 
    char guess[6];
    
    for(int i=0;i<=5;i++){  
        read_users_word(guess);
        if(!is_valid_word(guess,dict,n)){
            printf("❌ word is not in dictionnary\n");
            i--;
            continue;
        }
        char feedback[6];
        compute_feedback(guess,target,feedback);
        printf("ATTEMPTS %d/%d : %s -> %s\n",i,5,guess,feedback);
        if(strcmp(feedback,"GGGGG")==0){
            printf("🎉YOU WIN !");
            return 0;
        }
    }
    printf("❌YOU LOSE! the word was: %s",target);
}