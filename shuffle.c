#include "shuffle.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

void printDeck(CardDeck deck)
{
    for (int i = 0; i < deck.size; i++)
    {
        printf("%c ", deck.cards[i]);
    }
    printf("\n");
}

void interleave(char *left, int llen, char *right, int rlen, CardDeck result,int pos, int round)
{
    if (llen ==0 && rlen ==0) {
        shuffle(result, round);
        return;
    }
    if (llen > 0) {
        result.cards[pos] = left[0];
        interleave(left+1, llen-1, right, rlen, result, pos+1, round);
    }
    if (rlen > 0) {
        result.cards[pos] = right[0];
        interleave(left, llen, right+1, rlen-1, result, pos+1, round);
    }
}

void shuffle(CardDeck origDeck, int round)
{
    if (round == 0) {
        printDeck(origDeck);
        return;
    }
    int k = origDeck.size;
    CardDeck result;
    result.size = k;

    for (int i = 1; i <k; i++) {
        interleave(origDeck.cards, i, origDeck.cards+i, k-i, result, 0, round-1);
    }

}

