#include "paintsplash.h"

struct Object02734034 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
    u8 _pad0x38[0x18];
    be<u32> mField0x50;
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Object02734034, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object02734034, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object02734034, mField0x54, 0x54);

struct Out02734034 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Out02734034, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Out02734034, mField0x4, 0x4);

static u32 copyFieldsAndGetField0x34_02734034(Object02734034* self, Out02734034* out)
{
    PAINTSPLASH_FUNC(0x02734034, u32, self, out);
    if (out) {
        out->mField0x0 = self->mField0x50; out->mField0x4 = self->mField0x54;
    }
    return self->mField0x34;
}

VERIFY(0x02734034, copyFieldsAndGetField0x34_02734034);
