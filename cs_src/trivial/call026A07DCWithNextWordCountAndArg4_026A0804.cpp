#include "paintsplash.h"

struct Word026A0804 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Word026A0804, mField0x0, 0x0);

static u32 call026A07DCWithNextWordCountAndArg4_026A0804(Word026A0804* words, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026A0804, u32, words, arg4);
    return gabi::call<u32>(0x026A07DC, words + 1, words->mField0x0.get(), arg4);
}

VERIFY(0x026A0804, call026A07DCWithNextWordCountAndArg4_026A0804);
