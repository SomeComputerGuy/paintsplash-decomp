#include "paintsplash.h"

struct WordTriple021DEAE8 {
    be<u32> mWords[3];
};

struct WordBlock021DEAE8 {
    be<u32> mWords[12];
};

struct CopyDest021DEAE8 {
    be<u32> mWords[3];
    u8 _pad0x130[0x130 - 0xC];
    be<u32> mCopiedWords[12];
};

PAINTSPLASH_OFFSET(CopyDest021DEAE8, mCopiedWords, 0x130);

static void copyWords_021DEAE8(CopyDest021DEAE8* dest, WordBlock021DEAE8* src, WordTriple021DEAE8* firstSrc)
{
    PAINTSPLASH_FUNC(0x021DEAE8, void, dest, src, firstSrc);
    for (u32 i = 0; i < 3; i++)
        dest->mWords[i] = firstSrc->mWords[i];
    for (u32 i = 0; i < 12; i++)
        dest->mCopiedWords[i] = src->mWords[i];
    gabi::call<void>(0x021DE844, dest);
}

VERIFY(0x021DEAE8, copyWords_021DEAE8);
