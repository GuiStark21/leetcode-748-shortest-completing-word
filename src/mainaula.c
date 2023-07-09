//Guilherme Stark
//M1
//Feito em aula
#include <stdio.h>
#include <string.h>

char * shortestCompletingWord(char * licensePlate, char ** words, int wordsSize){
    int tmp=0;
    int min;
    char menor;

    for(int i=0;i<wordsSize;i++){
        for(int j=0;j<strlen(licensePlate);j++){
            if(words[i][j]==licensePlate[j]){
                tmp=+1;
            }
        }
        if(tmp==strlen(licensePlate)){
            menor=words[i];
        }
    }


    return menor;
}

int main(int argc, char const *argv[]){
    
    char shortword;
    
    
    shortword=shortestCompletingWord();

    return 0;
}


