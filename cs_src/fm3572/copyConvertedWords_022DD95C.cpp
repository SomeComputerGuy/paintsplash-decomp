#include "paintsplash.h"

struct Words4_022DD95C {
    be<u32> mWords[4];
};

PAINTSPLASH_OFFSET(Words4_022DD95C, mWords, 0x00);

static void copyConvertedWords_022DD95C(Words4_022DD95C* self, u32 source)
{
    PAINTSPLASH_FUNC(0x022DD95C, void, self, source);
    u32 converted = gabi::call<u32>(0x0226DBCC, source);
    gabi::Local<Words4_022DD95C> local;
    gabi::call<void>(0x0226D550, local.get(), converted);
    for (u32 index = 0; index < 4; ++index)
        self->mWords[index] = local->mWords[index];
}

VERIFY(0x022DD95C, copyConvertedWords_022DD95C);
