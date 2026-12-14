#include "paintsplash.h"

struct WordTriple0247329C {
    be<u32> mWords[3];
};

PAINTSPLASH_OFFSET(WordTriple0247329C, mWords, 0);

static void copyWordTriple_0247329C(WordTriple0247329C* dest, WordTriple0247329C* src)
{
    PAINTSPLASH_FUNC(0x0247329C, void, dest, src);
    dest->mWords[0] = src->mWords[0], dest->mWords[1] = src->mWords[1], dest->mWords[2] = src->mWords[2];
}

VERIFY(0x0247329C, copyWordTriple_0247329C);
