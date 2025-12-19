#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"wordle.h"
#include<stdbool.h>

//Charge un dictionnaire depuis un fichier
int load_dictionnnary(const char *filename, char ***words){
    FILE *f = fopen(filename, "r");
    if (!f) {
        return -1; // Erreur si le fichier ne s'ouvre pas
    }
    char buffer[100];
    int count = 0;
    while (fgets(buffer, sizeof(buffer),f)) {
        if (strlen (buffer)==5){
            count++;
        }    //compter seulement les mots de 5 lettres
    }
    rewind(f);//Remettre au début de fichier
    *words=malloc(count*sizeof(char*));
    int i=0;
    //copier les mots
    while(fgets(buffer,sizeof(buffer),f)){
        buffer[strcspn(buffer,"\n")]='\0'; //Enlever le retour à la ligne
            (*words)[i++]=strdup(buffer); 
    }
    fclose(f);
    return count;
}

int is_valid_word(const char *word, char **dictionnary ,int number_words){
    for (int i=0;i<number_words;i++){
        if(strcmp(word,dictionnary[i])==0){
            return 1;//mot existe dans le dictionnaire
        }
    }
    return 0;
}

void read_users_word(char word[6]){
  char buffer[100];
  while(1){//boucle infinie

  printf("enter a word of 5letters:");
  scanf("%99s",&buffer);

  if (strlen(buffer)!=5){
    printf("\n❌word must contain exactly 5 words\n");
    continue;
  }
  int valid=1;
  for(int i=0;i<5;i++){
    if(!isalpha(buffer[i])){//isalpha=0 alors buffer[i] is not a letter
      valide=0;
      break;
    }
    word[i]=tolower(buffer[i]);//tollower(C)='c'|tolower= minisculer la lettre
  }
  if(!valid){
    printf("\n❌only letters allowed!\n");
    continue;
  }
  word[5]='\0';
  break;
}
}