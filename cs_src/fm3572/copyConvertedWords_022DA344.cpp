#include "paintsplash.h"

struct Words4_022DA344 {
    be<u32> mWords[4];
};

PAINTSPLASH_OFFSET(Words4_022DA344, mWords, 0x00);

static void copyConvertedWords_022DA344(Words4_022DA344* self, u32 source)
{
    PAINTSPLASH_FUNC(0x022DA344, void, self, source);
    u32 converted = gabi::call<u32>(0x0226DBCC, source);
    gabi::Local<Words4_022DA344> local;
    gabi::call<void>(0x0226D550, local.get(), converted);
    for (u32 index = 0; index < 4; ++index)
        self->mWords[index] = local->mWords[index];
}

VERIFY(0x022DA344, copyConvertedWords_022DA344);
