#include"solver.h"
#include<stdio.h>
#include<string.h>
#include<stdbool.h>

void compute_feedback(const char *guess, const char *target, char feedback[6]){
    bool used[5]={0}; //prépare un tableau
    for (int i=0;i<5;i++){
        feedback[i]='X';
    }
    //green letters
    for (int i=0;i<5;i++){    
    if (guess[i]==target[i]){
        feedback[i]='G';
        used[i]=true;
        }
    }
    //yellow letters
    for (int i=0;i<5;i++){
        if (feedback[i]=='G') {continue;}
        for(int j=0;j<5;j++){
            if (!used[j] && guess[i]==target[j]){
                feedback[i]='Y';
                used[j]=true;
                break;
            }
        }
    }
    feedback[5]='\0'; 
}

int is_valid_word(const char *word, char **dictionnary ,int number_words){
    for (int i=0;i<number_words;i++){
        if(strcmp(word,dictionnary[i])==0){
            return 1;//mot existe dans le dictionnaire
        }
    }
    return 0;
}
