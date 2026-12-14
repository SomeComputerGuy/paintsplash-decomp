#include "paintsplash.h"

struct Inner023AEC2C {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
    be<u32> mField0x6C;
    be<u32> mField0x70;
    u8 _pad0x75[0x75 - 0x74];
    be<u8> mField0x75;
};

struct Self023AEC2C {
    u8 _pad0xE0[0xE0];
    gptr<Inner023AEC2C> mField0xE0;
};

struct Out023AEC2C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Inner023AEC2C, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Inner023AEC2C, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Inner023AEC2C, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Inner023AEC2C, mField0x75, 0x75);
PAINTSPLASH_OFFSET(Self023AEC2C, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(Out023AEC2C, mField0x0, 0);
PAINTSPLASH_OFFSET(Out023AEC2C, mField0x4, 4);
PAINTSPLASH_OFFSET(Out023AEC2C, mField0x8, 8);

static u32 copyWordsIfFlagNonzero_023AEC2C(Self023AEC2C* self, Out023AEC2C* out)
{
    PAINTSPLASH_FUNC(0x023AEC2C, u32, self, out);
    Inner023AEC2C* inner = self->mField0xE0;
    u32 flag = inner->mField0x75;
    if (flag != 0) {
        out->mField0x0 = inner->mField0x68; out->mField0x4 = inner->mField0x6C; out->mField0x8 = inner->mField0x70; flag = self->mField0xE0->mField0x75;
    }
    return flag;
}

VERIFY(0x023AEC2C, copyWordsIfFlagNonzero_023AEC2C);
