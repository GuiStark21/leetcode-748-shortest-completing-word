// LeetCode 748 - Shortest Completing Word
// Autor: Guilherme Stark
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

char *shortestCompletingWord( char *licensePlate, char **words, int wordsSize ) {
    int licensePlateLetters[ 26 ] = { 0 };
    int plateSize = strlen( licensePlate );
    char *menor = NULL;
    int min = INT_MAX;


    for ( int i = 0; i < plateSize; i++ ) {
        char c = licensePlate[ i ];
        if (( c >= 'a' && c <= 'z' ) || ( c >= 'A' && c <= 'Z' )) {
            if ( c >= 'a' && c <= 'z' ) {
                licensePlateLetters[ c - 'a' ]++;
            } else {
                licensePlateLetters[ c - 'A' ]++;
            }
        }
    }

    for ( int i = 0; i < wordsSize; i++ ) {
        int wordLetters[ 26 ] = { 0 };
        int wordSize = strlen( words[ i ] );

        for ( int j = 0; j < wordSize; j++ ) {
            char c = words[ i ][ j ];
            if ( c >= 'a' && c <= 'z' ) {
                wordLetters[ c - 'a' ]++;
            } else if ( c >= 'A' && c <= 'Z' ) {
                wordLetters[ c - 'A' ]++;
            }
        }

        int completa = 1;
        for ( int k = 0; k < 26; k++ ) {
            if ( licensePlateLetters[ k ] > wordLetters[ k ] ) {
                completa = 0;
                break;
            }
        }

        if ( completa && wordSize < min ) {
            menor = words[ i ];
            min = wordSize;
        }
    }

    return menor;
}

int main() {
   char licensePlate[] = "aBc 12c";
    char *words[] = {"abccdef", "caaacab", "cbca", "def", "abcdef"};


    int wordsSize = sizeof( words ) / sizeof( words[ 0 ] );

    char *shortword = shortestCompletingWord( licensePlate, words, wordsSize );

    printf( "Shortest completing word: %s\n", shortword );

    return 0;
}
