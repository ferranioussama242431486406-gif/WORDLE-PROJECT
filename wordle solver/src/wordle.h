#ifndef wordle_h
#define wordle_h

int load_dictionnnary(const char *filename, char ***words); //charger le dictionnaire des mots valides

void read_users_word(char word[6]);
#endif