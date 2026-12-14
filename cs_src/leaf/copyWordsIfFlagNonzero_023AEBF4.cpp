#include "paintsplash.h"

struct Inner023AEBF4 {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
    be<u32> mField0x60;
    be<u32> mField0x64;
    u8 _pad0x74[0x74 - 0x68];
    be<u8> mField0x74;
};

struct Self023AEBF4 {
    u8 _pad0xE0[0xE0];
    gptr<Inner023AEBF4> mField0xE0;
};

struct Out023AEBF4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Inner023AEBF4, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Inner023AEBF4, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Inner023AEBF4, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Inner023AEBF4, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Self023AEBF4, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(Out023AEBF4, mField0x0, 0);
PAINTSPLASH_OFFSET(Out023AEBF4, mField0x4, 4);
PAINTSPLASH_OFFSET(Out023AEBF4, mField0x8, 8);

static u32 copyWordsIfFlagNonzero_023AEBF4(Self023AEBF4* self, Out023AEBF4* out)
{
    PAINTSPLASH_FUNC(0x023AEBF4, u32, self, out);
    Inner023AEBF4* inner = self->mField0xE0;
    u32 flag = inner->mField0x74;
    if (flag != 0) {
        out->mField0x0 = inner->mField0x5C; out->mField0x4 = inner->mField0x60; out->mField0x8 = inner->mField0x64; flag = self->mField0xE0->mField0x74;
    }
    return flag;
}

VERIFY(0x023AEBF4, copyWordsIfFlagNonzero_023AEBF4);
