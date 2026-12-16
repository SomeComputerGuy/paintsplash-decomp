#include "paintsplash.h"

struct Words4_0231A53C {
    be<u32> mWords[4];
};

PAINTSPLASH_OFFSET(Words4_0231A53C, mWords, 0x00);

static void copyConvertedWords_0231A53C(Words4_0231A53C* self, u32 source)
{
    PAINTSPLASH_FUNC(0x0231A53C, void, self, source);
    u32 converted = gabi::call<u32>(0x0226DBCC, source);
    gabi::Local<Words4_0231A53C> local;
    gabi::call<void>(0x0226D550, local.get(), converted);
    for (u32 index = 0; index < 4; ++index)
        self->mWords[index] = local->mWords[index];
}

VERIFY(0x0231A53C, copyConvertedWords_0231A53C);
